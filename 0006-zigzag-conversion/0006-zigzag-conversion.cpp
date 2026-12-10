class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows == 1)
            return s;
        string result = "";
        int jump = (numRows - 1) * 2;
        for (int i = 0; i < numRows; i++) {
            for (int j = i; j < s.length(); j += jump) {
                result += s[j];
                if (i > 0 && i < numRows - 1 &&
                    (j + jump - 2 * i) < s.length()) {
                    result += s[j + jump - 2 * i];
                }
            }
        }
        return result;
    }
};