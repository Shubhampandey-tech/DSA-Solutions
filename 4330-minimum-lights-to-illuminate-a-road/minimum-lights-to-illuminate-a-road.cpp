class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        // Difference array to efficiently mark lit ranges
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                int L = max(0, i - lights[i]);
                int R = min(n - 1, i + lights[i]);
                diff[L]++;
                diff[R + 1]--;
            }
        }

        int activeLights = 0;
        int addedBulbs = 0;

        for (int i = 0; i < n; ) {
            // Update active lights count for current position i
            activeLights += diff[i];

            if (activeLights > 0) {
                // Already lit, move to next spot
                i++;
            } else {
                // Dark spot! Place a new bulb at i + 1 to cover [i, i + 1, i + 2]
                addedBulbs++;
                
                // Since we jump from i to i + 3, we must still apply diff[i + 1] and diff[i + 2]
                // to keep activeLights accurate for position i + 3.
                if (i + 1 < n) activeLights += diff[i + 1];
                if (i + 2 < n) activeLights += diff[i + 2];
                
                i += 3;
            }
        }

        return addedBulbs;
    }
};