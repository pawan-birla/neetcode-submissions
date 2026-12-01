class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {

        set<int> st;
        for(auto it = nums.begin(); it != nums.end(); it++){
            if(st.find(*it) != st.end())return true;
            else st.insert(*it);
        }
        return false;





        // set<int> st;
        // int n = nums.size();
        // for(int i=0; i<n; i++){
        //     st.insert(nums[i]);
        //     if(st.size() < i+1)return true;
        // }
        // return false;
    }
};