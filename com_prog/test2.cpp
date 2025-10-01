#include <iostream>
#include <vector>
#include <queue>
#include <string>
#include <sstream>
#include <algorithm>
#include <map>

using namespace std;

// Maximum number of rooms (N) is not explicitly given, but we use a safe large size.
const int MAX_ROOMS = 1000; 

// Adjacency list to represent the teleporter connections (directed graph)
vector<int> adj[MAX_ROOMS + 1];

/**
 * Breadth-First Search (BFS) to find the shortest path from 'a' to 'b' 
 * with at most 'k' steps.
 * * @param a The starting room.
 * @param b The target room.
 * @param k The maximum steps allowed (cost limit).
 * @param parent_map Map to store the parent of each node in the path for reconstruction.
 * @return The minimum number of steps required, or -1 if no valid path exists.
 */
int bfs(int a, int b, int k, map<int, int>& parent_map) {
    // Queue stores pairs: {current_room, current_distance}
    queue<pair<int, int>> q;
    q.push({a, 0});
    
    // Array to track minimum distance found to each room
    vector<int> dist(MAX_ROOMS + 1, -1);
    dist[a] = 0;

    // parent_map[child] = parent
    parent_map.clear();
    parent_map[a] = -1; // Start node has no parent

    while (!q.empty()) {
        int u = q.front().first;
        int d = q.front().second;
        q.pop();

        // Check if we reached the target
        if (u == b) {
            return d;
        }

        // Optimization: If the current distance already exceeds the limit K, stop.
        if (d >= k) {
            continue;
        }

        // Explore neighbors
        for (int v : adj[u]) {
            // Check if 'v' has not been visited (dist[v] == -1)
            // Note: Since we use BFS, the first time we reach a node is via the shortest path.
            if (dist[v] == -1) {
                dist[v] = d + 1;
                parent_map[v] = u; // Record the parent of 'v' is 'u'
                q.push({v, d + 1});
            }
        }
    }

    return -1; // Target not reachable within the graph (or within K, as k is checked above)
}

// Function to reconstruct the path from the parent map
vector<int> reconstruct_path(int start, int end, const map<int, int>& parent_map) {
    vector<int> path;
    int curr = end;

    // Traverse backward from end to start
    while (curr != -1) {
        path.push_back(curr);
        if (curr == start) break;
        curr = parent_map.at(curr);
    }
    
    // The path is currently end -> ... -> start, so reverse it
    reverse(path.begin(), path.end());
    return path;
}

void solve() {
    int N, a, b;
    int K; // Max cost (steps)

    // 1. Read input setup
    if (!(cin >> N >> a >> b)) return;
    if (!(cin >> K)) return;

    // Reset the adjacency list
    for (int i = 1; i <= N; ++i) {
        adj[i].clear();
    }

    // 2. Read teleporter data
    int x, y;
    while (cin >> x >> y && (x != 0 || y != 0)) {
        if (x >= 1 && x <= N && y >= 1 && y <= N) {
            adj[x].push_back(y);
        }
    }

    // 3. Run BFS
    map<int, int> parent_map;
    int min_steps = bfs(a, b, K, parent_map);

    // 4. Output Results
    if (min_steps != -1 && min_steps <= K) {
        cout << "yes" << endl;
        
        // Reconstruct the shortest path found
        vector<int> path = reconstruct_path(a, b, parent_map);
        
        // Output the path
        for (size_t i = 0; i < path.size(); ++i) {
            cout << path[i];
            if (i < path.size() - 1) {
                cout << " -> ";
            }
        }
        cout << endl;
    } else {
        cout << "no" << endl;
    }
}

int main() {
    // Optimization for fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // The input appears to be structured as distinct test cases.
    // We can handle the first case here.
    solve();

    // To handle multiple test cases in a single run, you would typically 
    // put the solve() logic in a loop and adapt the input reading 
    // to detect the start of the next case (e.g., if (cin >> N) solve();) 
    // until EOF. Since the problem structure implies reading a full block
    // including the 0 0 delimiter for one execution, we stick to a single solve() call.

    return 0;
}