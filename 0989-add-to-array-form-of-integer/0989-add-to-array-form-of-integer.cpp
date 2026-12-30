class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        vector <int> result;
        int size = num.size()-1;
        int i = size;
        while(i>=0 || k>0){
            if(i>=0){
                k += num[i];
                i--;
            }
            
        
        result.push_back(k%10);
        k /=10;
          
    }
    int start = 0;
    int end = result.size()-1;
    while(start <= end){
        swap(result[start],result[end]);
        start ++;
        end--;
    }
    return result;
    }
};