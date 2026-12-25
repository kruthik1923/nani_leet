class Solution {
public:
    int rev(int x){
        int r=0;
        while(x!=0){
            r=r*10+x%10;
            x/=10;
        }
        return r;
    }

    int countNicePairs(vector<int>& nums) {
        unordered_map<int,int> mp;
        int count=0;
        int mod=1e9+7;

        for(int i=0;i<nums.size();i++){
            int key=nums[i]-rev(nums[i]);
            count=(count+mp[key])%mod;
            mp[key]++;
        }

        return count;
    }
};