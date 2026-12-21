class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
        string result1 ="";
        for (auto& s : word1)
        result1 += s;
        string result2 ="";
        for (auto& s : word2)
        result2 += s;
        
   return result1 == result2;
    }
};