class Solution {
public:
    
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        
        vector<vector<int>> res;
        int n = size(land);
        int m = size(land[0]);
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if(land[i][j]){
                    int x = i, y = j;
                    while(x < n && land[x][j]) x++;
                    while(y < m && land[i][y]) y++;
                    x--;
                    y--;
                    res.push_back({i,j,x,y});
                    for(; x >= i ; x-- ){
                        int tmp = y;
                        for(; y >= j ; y--){
                            land[x][y] = 0;
                        }
                        y = tmp;
                    }
                }
            }
        }
        return res;
    }
};