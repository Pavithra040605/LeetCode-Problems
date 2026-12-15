class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int>freq;
        int n=nums.size();
        int k=n/2;
        for(int x:nums){
            freq[x]++;
        }
        for(auto x:freq){
            if(x.second > k){
                return x.first;
            }
        }
        return -1;
    }
};