#include <iostream>
#include <vector>

using namespace std;

int r, c;
int mp[15][15];
bool visited[15][15];

void walk(int i, int j, string path)
{
    if(i == r && j == c)
    {
        cout << path << "\n";
        return ;
    }
    if(mp[i][j] == 1) return ;
    if(j > c || i > r || i <= 0) return ;
    if(visited[i][j]) return ;

    visited[i][j] = true;
    walk(i, j + 1, path + 'A');
    walk(i + 1, j, path + 'B');
    walk(i - 1, j, path + 'C');
    visited[i][j] = false;

}

int main()
{
    cin >> r >> c;

    for(int i = 1; i <= r; i++)
    {
        for(int j = 1; j <= c; j++)
        {
            cin >> mp[i][j];
        }
    }

    walk(1, 1, "");
    cout << "DONE";

    return 0;
}