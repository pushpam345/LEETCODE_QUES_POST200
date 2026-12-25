class Solution {
public:
    int xorAllNums(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();
        int ans=0;
        if(n%2==0 && m%2==0)return 0;
        else if(n%2 && m%2){
            for(auto &x: nums1)ans^=x;
            for(auto &x: nums2)ans^=x;
        }
        else {
            if(n%2==0){
                for(auto &x: nums1)ans^=x;
            }
            else {
                for(auto &x: nums2)ans^=x;
            }
        }
        return ans;
        
        // if (n==m)return 0;
        // int ans =0;
        // if(n>m){
        //      for(auto &x: nums1)ans^=x;
        // }
        // else for(auto &x: nums2)ans^=x;
        // return ans ;
    }
};