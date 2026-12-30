class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int k = 1;
        int size = digits.size()-1;
        int i = size;
        vector <int> result ;
        while(i>=0 || k > 0){
            if(i>=0){
                k += digits[i];
                i--;
            }
            result.push_back(k%10);
            k/=10;

        }
        reverse(result.begin(),result.end());
        return result;
        
    }
};