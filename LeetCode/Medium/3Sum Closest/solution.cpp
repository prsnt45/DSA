class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int diff = INT_MAX, ans = 0;
    
        int n = nums.size();
        for(int i = 0 ; i < n; i ++){
            for(int j = i+1; j < n; j++){
                for(int k = j+1; k < n; k++){
                    int temp = 0;
                    int sum = nums[i] + nums[j] + nums[k];
                    temp = abs(target - sum);
                    if(temp < diff){
                        diff = temp;
                        ans = sum;
                    }
                }
            }
        }

        
        return ans;
    }
};