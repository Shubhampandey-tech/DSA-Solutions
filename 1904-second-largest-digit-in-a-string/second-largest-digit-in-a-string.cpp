class Solution {
public:
    int secondHighest(string s) {

        int largest = -1;
        int secondLargest = -1;

        unordered_set<int> st;

        // Step 1: Extract unique digits
        for (int i = 0; i < s.size(); i++) {

            if (isdigit(s[i])) {
                st.insert(s[i] - '0');
            }
        }

        // Step 2: Find largest and second largest
        for (auto it : st) {

            if (it > largest) {
                secondLargest = largest;
                largest = it;
            }
            else if (it > secondLargest) {
                secondLargest = it;
            }
        }

        return secondLargest;
    }
};