class Solution {
public:
    int right(vector<int>&nums,vector<int>&v,int k){
            for(int j=k+1;j<nums.size();j++){
                if(nums[j]>nums[k]){
                    v.push_back(nums[j]);
                    return 1;
                }
        }
        return 0;
    }
    int left(vector<int> &nums,vector<int> &v,int k){
        for(int i=0;i<k;i++){
            if(nums[i]>nums[k]){
                v.push_back(nums[i]);
                return 1;
            }
        }
        return 0;
    }
    vector<int> nextGreaterElements(vector<int>& nums) {
        vector<int> v;
        for(int i=0;i<nums.size();i++){
            int p=right(nums,v,i);
            if(p==0){
                int q=left(nums,v,i);
                if(q==0){
                    v.push_back(-1);
                }
            }
        }
        return v;
    }
};