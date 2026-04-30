class Solution {
public:
    int subarraySum(vector<int>& arr, int k) {
        int n = arr.size(); 
        
        int val = 0; 
        int sum;
        for(int i = 0; i < n; i++){
            sum = arr[i]; 
            
            if(sum == k) {
                val++;
                }
            
            for(int j = i + 1; j < n; j++){
                sum = sum + arr[j];
                
                if(sum == k){ 
                    val++;
                    }
            }
            
        }
        
        return val; 
    }
};