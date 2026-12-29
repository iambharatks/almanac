class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n);
        for(auto &edge : edges){
            pre[edge[1]] |= (1<<edge[0]); 
        }
        vector<int> res(1<<n,-1);
        res[0] = 0;
        for(int i = 0 ; i < (1<<n) ; i++){
            if(res[i] == -1) continue;
            int pos = __builtin_popcount(i)+1;
            for(int v = 0 ; v < n ; v++){
                if(((i>>v)&1) || ((i&pre[v]) != pre[v])) continue;
                int t = i | (1<<v);
                res[t] = max(res[t],res[i]+pos*score[v]);
            }
        }
        return res.back();
    }
};