class Solution {
public:
    vector<long long> mostFrequentIDs(vector<int>& nums, vector<int>& freq) {
        unordered_map<int,long long> mp;
        priority_queue<pair<long long,int>> pq;
        vector<long long> ans;

        for(int i=0;i<nums.size();i++){
            mp[nums[i]]+=freq[i];

            pq.push({mp[nums[i]],nums[i]});

            while(pq.top().first!=mp[pq.top().second]){
                pq.pop();
            }

            ans.push_back(pq.top().first);
        }

        return ans;
    }
};