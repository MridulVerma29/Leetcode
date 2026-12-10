class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        for(auto &op : operations){
            int val=op[0];
            int insert=op[1];
            int index=mp[val];
            nums[index]=insert;
            mp.erase(val);
            mp[insert]=index;
        }
        return nums;
    }
};