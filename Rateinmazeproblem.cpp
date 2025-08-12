#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    bool isSafe(int x, int y, int n, vector<vector<int>>& visited, vector<vector<int>>& m) {
        return (x >= 0 && x < n && y >= 0 && y < n && visited[x][y] == 0 && m[x][y] == 1);
    }

    void solve(vector<vector<int>>& m, int n, vector<string>& ans, int x, int y, vector<vector<int>>& visited, string path) {
        if (x == n - 1 && y == n - 1) {
            ans.push_back(path);
            return;
        }

        visited[x][y] = 1;

        // Down
        if (isSafe(x + 1, y, n, visited, m))
            solve(m, n, ans, x + 1, y, visited, path + 'D');

        // Left
        if (isSafe(x, y - 1, n, visited, m))
            solve(m, n, ans, x, y - 1, visited, path + 'L');

        // Right
        if (isSafe(x, y + 1, n, visited, m))
            solve(m, n, ans, x, y + 1, visited, path + 'R');

        // Up
        if (isSafe(x - 1, y, n, visited, m))
            solve(m, n, ans, x - 1, y, visited, path + 'U');

        visited[x][y] = 0; // backtrack
    }

public:
    vector<string> findpath(vector<vector<int>>& m, int n) {
        vector<string> ans;
        if (m.empty() || m[0][0] == 0) return ans;

        vector<vector<int>> visited(n, vector<int>(n, 0));
        solve(m, n, ans, 0, 0, visited, "");
        sort(ans.begin(), ans.end());
        return ans;
    }
};

int main() {
    vector<vector<int>> maze = {
        {1, 0, 0, 0},
        {1, 1, 0, 1},
        {0, 1, 0, 0},
        {1, 1, 1, 1}
    };
    int n = maze.size();

    Solution obj;
    vector<string> paths = obj.findpath(maze, n);

    for (string &p : paths)
        cout << p << " ";
    cout << endl;

    return 0;
}
