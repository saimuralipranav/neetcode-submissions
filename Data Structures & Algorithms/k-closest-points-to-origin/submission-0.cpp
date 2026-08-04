class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int, vector<int>>> q;

        for(auto temp: points){

            int dist= temp[0]*temp[0]+temp[1]*temp[1];
            q.push({dist, temp});

            if(q.size()>k) q.pop();
        }
        vector<vector<int>> ans;

        while(!q.empty()){
            ans.push_back(q.top().second);
            q.pop();
        }
        return ans;
    }
};
