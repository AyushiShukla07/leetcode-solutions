class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        int n=nums.size();
        int psum=0;
        unordered_map<int,int>mp;
        mp[0]=-1;
        for(int i=0;i<n;i++){
            psum+=nums[i];
            int remainder=psum % k;
            if(mp.find(remainder)!=mp.end()){
                if(i-mp[remainder]>=2){
                    return true;
                }
            }
                else{
                    mp[remainder]=i;
                }
            
        }
        return false;
    }
};