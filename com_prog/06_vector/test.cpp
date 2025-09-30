#include<iostream>
#include<vector>
#include<utility>
#include<string>
#include<numeric> // Required for std::accumulate (though not used here)
#include<algorithm> // Required for std::sort
#include<cmath> // Required for floor and floating point arithmetic

using namespace std;

// Define the structure to hold Party Data and Allocation
struct PartyResult {
    string name;      // Party Name (ชื่อพรรค)
    int votes;        // Total Votes (คะแนน)
    int seats;        // Allocated Seats (จำนวน สส.)
    double remainder; // Remainder (เศษ)
};

int main(){
    // Total seats to be allocated
    const int TOTAL_SEATS = 100;

    long long total_votes = 0;
    string name;
    int point;
    vector<PartyResult> results; // Vector to store all party data
    
    // 1. Input Reading and Summation
    // Loop until "END" is read for the party name
    while(cin >> name && name != "END"){
        cin >> point;
        total_votes += point;
        results.push_back({name, point, 0, 0.0});
    }

    // Handle case with no votes/parties
    if (total_votes == 0) return 0;
    
    // The Divisor (avg): Total votes / Total seats. This is the quota.
    // NOTE: In the original code, this was 'sum/100', which is correct for the quota.
    double quota = (double)total_votes / TOTAL_SEATS;
    
    int allocated_seats_initial = 0;

    // 2. Initial Seat Allocation (Quotient and Remainder Calculation)
    for(auto &p : results){
        // Calculate the quota ratio (votes / quota)
        double ratio = (double)p.votes / quota;
        
        // Initial seats are the whole number part (floor)
        p.seats = floor(ratio);
        allocated_seats_initial += p.seats;
        
        // Remainder is the fractional part
        p.remainder = ratio - p.seats;
    }

    // 3. Largest Remainder Allocation
    int seats_needed = TOTAL_SEATS - allocated_seats_initial;
    
    // Allocate remaining seats one by one based on the largest remainder
    for(int i = 0; i < seats_needed; ++i){
        double max_remainder = -1.0;
        // Pointer to the party that has the largest remainder
        PartyResult* largest_remainder_party = nullptr; 

        // Find the party with the current largest remainder
        for(auto &p : results){
            if(p.remainder > max_remainder){
                max_remainder = p.remainder;
                largest_remainder_party = &p;
            }
        }
        
        // Allocate one seat to that party and reset its remainder to -1 
        // (to prevent it from getting another seat in this loop iteration)
        if (largest_remainder_party) {
            largest_remainder_party->seats++;
            largest_remainder_party->remainder = -1.0; // Mark as processed for this round
        }
    }
    // Note: The remainder is only used for sorting/comparison, setting it to -1 is a simple
    // way to ensure the party doesn't get another seat in the same "round" of allocation.
    // Since the loop runs only for the *remaining* seats, this is safe.

    // 4. Final Sorting
    // Sort primarily by allocated seats (descending), and secondarily by votes (descending)
    sort(results.begin(), results.end(),
    [](const PartyResult &a, const PartyResult &b){
        // Primary sort: Seats (descending)
        if (a.seats != b.seats) {
            return a.seats > b.seats;
        }
        // Secondary sort: Votes (descending)
        return a.votes > b.votes; 
    });

    // 5. Output
    for(const auto &p : results){
        if(p.seats > 0){
            cout << p.name << " " << 
                 p.seats << " " <<
                 p.votes << endl;
        }
    }
    
    return 0;
}