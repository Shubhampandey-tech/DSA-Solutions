class Solution {
public:
    char findTheDifference(string s, string t) {
        int sum = 0;
        for (char c : t) sum += c;
        for (char c : s) sum -= c;
        return static_cast<char>(sum);
    }
};