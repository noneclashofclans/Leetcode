class Solution {
public:
    void dfs(vector<vector<int>>& land, int i, int j, vector<vector<bool>>& visited, int &maxRow, int &maxCol){

        int m = land.size();
        int n = land[0].size();

        if (i < 0 || i >= m || j < 0 || j >= n) return;
        if (visited[i][j]  || land[i][j] == 0) return;

        visited[i][j] = true;

        maxRow = max(maxRow, i);
        maxCol = max(maxCol, j);

        dfs(land, i + 1, j, visited, maxRow, maxCol);
        dfs(land, i, j + 1, visited, maxRow, maxCol);
        dfs(land, i - 1, j, visited, maxRow, maxCol);
        dfs(land, i, j - 1, visited, maxRow, maxCol);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> ans;

        vector<vector<bool>> visited(m, vector<bool>(n, false));

        for (int i = 0; i < m; i++){
            for (int j = 0; j < n; j++){

                if (land[i][j] == 1 && !visited[i][j]){

                    int maxRow = i, maxCol = j;

                    dfs(land, i, j, visited, maxRow, maxCol);
                    ans.push_back({i, j, maxRow, maxCol});
                }
            }
        }

        return ans;
    }
};