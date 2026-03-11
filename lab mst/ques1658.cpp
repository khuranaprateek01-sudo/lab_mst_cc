class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int s=0;
        for(int i: nums) s+=i;
        if(x>s) return -1;
        int k=s-x, l=0, t=0, ans=-1;
        for(int r=0; r<nums.size(); ++r){
            t+=nums[r];
            while(t>k){
                t-=nums[l];
                ++l;
            }
            if(t==k) ans=max(ans, r-l+1);
        }
        if(ans!=-1) return nums.size()-ans;
        return -1;
    }
};