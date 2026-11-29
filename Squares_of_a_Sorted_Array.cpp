class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> sq(nums.size());
        int left=0;
        int right=nums.size()-1;
        int pos=right;
        while(left<=right){
            if(nums[left]*nums[left]>nums[right]*nums[right]){
                sq[pos]=(nums[left]*nums[left]);
                left++;
                pos--;
            }
            else{
                sq[pos]=nums[right]*nums[right];
                right--;
                pos--;
            }
        }
        return sq;
    }
};