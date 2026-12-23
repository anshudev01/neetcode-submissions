// class Solution {
// public:
//     int search(vector<int>& nums, int target) {
//         int n = nums.size();
//         for(int i = 0; i<n; i++){
//             if(nums[i]==target){
//                 return i;
//             }
//         }
//         return -1;
//     }
// };



class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int st = 0;
        int end = n - 1;
        int mid = 0;
        while (st <= end) {
            mid = st + (end - st) / 2;
            if (target == nums[mid]) {
                return mid;
            }
            if (nums[st] <= nums[mid]) {
                if (nums[st] <= target && target <= nums[mid]) {
                    end = mid - 1;
                }else{
                    st = mid + 1;
                }
            }else{
                if(nums[mid] <= target && target <= nums[end]){
                    st = mid+1;
                }else{
                    end = mid-1;
                }
            }
        }
        return -1;
    }
};
