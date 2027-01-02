class Solution {
    void mergesort(vector<int>& nums,vector<int>& vec,int left,int right){
        if(left>=right) return;
        int mid=left+(right-left)/2;
        mergesort(nums,vec,left,mid);
        mergesort(nums,vec,mid+1,right);
        int i=left,j=mid+1,k=left;
        while(i<=mid && j<=right){
            if(nums[i]<=nums[j]){
                vec[k]=nums[i];
                k++,i++;
            }
            else{
                vec[k]=nums[j];
                k++,j++;
            }
        }
        while(i<=mid){
            vec[k]=nums[i];
            k++,i++;
        }
        while(j<=right){
            vec[k]=nums[j];
            k++,j++;
        }
        for(int i=left;i<=right;i++){
            nums[i]=vec[i];
        }
    }
public:
    vector<int> sortArray(vector<int>& nums) {
        vector<int> vec(nums.size());
        mergesort(nums,vec,0,nums.size()-1);
        return nums;
    }
};