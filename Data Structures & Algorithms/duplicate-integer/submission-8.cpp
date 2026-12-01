class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {

        set<int> st;
        int n = nums.size();
        for(int i=0; i<n; i++){
            st.insert(nums[i]);
            if(st.size() < i+1)return true;
        }
        return false;







        // set<int> st;
        // for(auto it = nums.begin(); it != nums.end()){
        //     st.insert(nums[it]);
        //     if(st.size() < it+1)return false;
        // }
        // return true;
    }
};