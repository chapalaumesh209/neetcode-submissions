class Solution {
public:
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
        int n = nums.size();

        for(int i=0;i<k;i++)
        {
            int x = *min_element(nums.begin(), nums.end());
            int p=0;

            while(nums[p] != x)
            {
                p++;
            }

            nums[p] = x*multiplier;
        }  

        return nums;
    }
};