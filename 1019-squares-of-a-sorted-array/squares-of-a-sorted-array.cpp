class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int>arr;
        int left = 0;
        int right = nums.size()-1;
        while(left<=right){
            int x=nums[left]*nums[left];
            int y=nums[right]*nums[right];
            if(x>=y){
                arr.insert(arr.begin(),x);
                left++;
            }
            else{
                arr.insert(arr.begin(),y);
                right--;
            }
        }
        return arr;
        
    }
};