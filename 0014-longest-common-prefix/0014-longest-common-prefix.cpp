class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";
        string ans = "";
        for (int j = 0; j < strs[0].length(); j++) {
            char currentChar = strs[0][j];
            
            for (int i = 1; i < strs.size(); i++) {
                if (j >= strs[i].length() || strs[i][j] != currentChar) {
                    return ans;
                }
            }
            
            ans.push_back(currentChar);
        }
        
        return ans;
    }
};