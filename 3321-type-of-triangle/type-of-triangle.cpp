class Solution {
public:
    string triangleType(vector<int>& nums) {
        int p=0;
        int sum=nums[0]+nums[1]+nums[2];
      
        for(int i=0;i<nums.size();i++){
            if(nums[i]<sum-nums[i]){
                continue;
            }
            else{
                return "none";
            }
        }
          if(nums[0]==nums[1]){
            p++;
        }
        if(nums[1]==nums[2]){
            p++;
        }
        if(nums[2]==nums[0]){
            p++;
        }
        if(p==0){
            return "scalene";
        }
        if(p==1){
            return "isosceles";
        }
        return "equilateral";

    }
};