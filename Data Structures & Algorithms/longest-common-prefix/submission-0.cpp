class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        sort(strs.begin(), strs.end());
        string ans = "";
        int n = strs.size();

        string a = strs[0];
        string b = strs[n-1];

        for(int i = 0; i<a.size(); i++){
            if(a[i] == b[i]){
                ans += a[i];
            }else return ans;
        }
        return ans;

















        // sort(strs.begin(), strs.end());
        // int n = strs.size();
        // int smlstrng = strs[0].size();
        // int arr[26] = {0};

        // string ans = "";

        // for(int j=0; j<smlstrng; j++){
        //     for(int i = 0; i<n; i++){
        //         arr[strs[i][j] - 'a']++;
        //     }
        //     if(arr[strs[0][j] - 'a'] != n)return ans;
        //     else{
        //         ans += strs[0][j];
        //         arr[strs[0][j] - 'a'] = 0; 
        //     }
        // }
        // return ans;
    }
};