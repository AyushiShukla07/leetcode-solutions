class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int n=nums.size();
        int psum=0;
        int counter=0;
        unordered_map<int,int>mp;
        mp[0]=1;
        for(int i=0;i<n;i++){
            psum+=nums[i];
            int y=psum-goal;
            if(mp.find(y)!=mp.end()){
                counter+=mp[y];
            }
            mp[psum]++;
        } 
        return counter;   
    }
};