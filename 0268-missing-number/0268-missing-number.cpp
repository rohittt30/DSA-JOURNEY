class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int ans = n;
        for(int i = 0 ; i<=n-1 ; i++){
            ans = ans ^ i ^nums[i];
        }
        return ans;
        
    }
};