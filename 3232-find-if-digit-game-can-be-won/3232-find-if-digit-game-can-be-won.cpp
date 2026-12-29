class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
        int singlesum=0, doublesum=0;
        for(int i=0; i<nums.size();i++){
            if(nums[i]<10){
                singlesum+=nums[i];
            }
            else{
                doublesum+=nums[i];
            }
        }
        if(singlesum==doublesum){
            return false;
        }
        return true;
    }
};