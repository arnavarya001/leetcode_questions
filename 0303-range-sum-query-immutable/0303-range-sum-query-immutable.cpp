class NumArray {// TC : O(N) & SC : O(N)
public:

    vector<int>arr;// SC : O(N)

    NumArray(vector<int>& nums) {
        arr = nums;

        int n = nums.size();
        int sum = 0;

        for(int i=0;i<n;i++){// TC : O(N)
            sum += nums[i];
            arr[i] = sum;
        }
    }
    
    int sumRange(int left, int right) {

        if(left == 0){
            return arr[right];
        }else{
            return arr[right]-arr[left-1];
        }
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */
/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */