class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int psum=0;
        int max=INT_MIN;
        for(int i=0;i<nums.size();i++){
            psum+=nums[i];
            if(psum>max){
                max=psum;
            }
            if(psum<0){
                psum=0;
            }
        }
        return max;

        
    }
        
    
};