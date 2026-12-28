class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        sort(nums1.begin(),nums1.end());

        set<int>ans;//using set coz it stores unique values
        for(int i=0;i<nums2.size();i++)
        {
            if(binary_search(nums1.begin(),nums1.end(),nums2[i]))
            {
                ans.insert(nums2[i]);
            }
        }
        return vector<int>(ans.begin(),ans.end());
        
    }
};