class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        vector<int> result;
        int n = bulbs.size();

        for (int i = 0; i < n; ) {
            int current = bulbs[i];
            int count = 0;

            while (i < n && bulbs[i] == current) {
                count++;
                i++;
            }

            if (count % 2 == 1) {
                result.push_back(current);
            }
        }

        return result;
    }
};