class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n= nums.size();
        int o=0;
        for(int i=0; i<n;i=i+2){
            o=o+nums[i];
        }
        return o;
    }
};