class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int size = nums.size()-1;
        int ans = nums[size];
        for(int i = 0 ; i<size ; i++){
            ans = ans^nums[i];
        }
        return ans;
        
    }
};