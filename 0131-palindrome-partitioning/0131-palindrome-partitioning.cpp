
class Solution {
public:
    bool is_palindrome(string &s, int left, int right) {
        while (left < right) {
            if (s[left] != s[right]) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }

    vector<vector<string>> ans;
    vector<string> path;

    void solve(string &s, int start) {
        if (start == s.size()) {
            ans.push_back(path);
            return;
        }

        for (int i = start; i < s.size(); i++) {
            if (is_palindrome(s, start, i)) {

                path.push_back(s.substr(start, i - start + 1));

                solve(s, i + 1);

                path.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        ans.clear();
        path.clear();

        solve(s, 0);

        return ans;
    }
};
