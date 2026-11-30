class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        
        if(nums1.size()>nums2.size())
        {
            return findMedianSortedArrays(nums2,nums1);
        }
        int m=nums1.size(),n=nums2.size(),low=0,high=m;

        while(low<=high)
        {
            int mid=low+(high-low)/2;
            int first_array=mid;
            int second_array=(m+n)/2-mid;
            int l1,l2,r1,r2;
            if(first_array==0)
            {
                l1=INT_MIN;
            }
            else
            {
                l1=nums1[first_array-1];
            }
            if(second_array==0)
            {
                l2=INT_MIN;
            }
            else
            {
                l2=nums2[second_array-1];
            }
            if(first_array==m)
            {
                r1=INT_MAX;
            }
            else
            {
                r1=nums1[first_array];
            }
             if(second_array==n)
            {
                r2=INT_MAX;
            }
            else
            {
                r2=nums2[second_array];
            }
            
            if(l1<=r2 && l2<=r1)
            {
                if((m+n)%2==0)
                {
                    return (max(l1,l2)+min(r1,r2))/2.0;
                }
                else
                {
                    return min(r1,r2);
                }
            }
                else if(l1>r2)
                {
                    high=mid-1;
                }
                else{
                    low=mid+1;
                }
            }
        return -1;
    }
};