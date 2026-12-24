class Solution {
public:
    int twoCitySchedCost(vector<vector<int>>& costs) {
        int n=costs.size();
        int sum_a=0;
        vector<int> new_val;
        for(int i=0;i<n;i++){
            sum_a += costs[i][0];
            new_val.push_back(costs[i][1]-costs[i][0]);
        }
        sort(new_val.begin(),new_val.end());
        int total=0;
        for(int i=0;i<n/2;i++){
            total+=new_val[i];
        }
        return (sum_a + total);
    }
};