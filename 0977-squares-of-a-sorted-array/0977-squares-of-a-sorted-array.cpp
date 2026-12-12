class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
     vector<int> ans;
     int max=INT_MAX;
     for(int i=0; i<nums.size();i++){
        int k= (nums[i]*nums[i]);
        ans.push_back(k);
     }
    sort(ans.begin(),ans.end());
     return ans;
    }
};