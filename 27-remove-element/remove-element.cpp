class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int l = nums.size();
        int count = 0;
        int result[100];

        for(int i = 0; i < l; i++) {
            if(nums[i] == val) {
                continue;
            }
            result[count] = nums[i];
            count++;
        }

        for(int i = 0; i < count; i++) {
            nums[i] = result[i];
        }

        return count;
    }
};