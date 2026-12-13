class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        int maxi = 0;
        int i = 0;

        while(i < n && i <= maxi){
            maxi = max(maxi, nums[i] + i);
            i++;
        }

        return (maxi >= n - 1);
    }
};