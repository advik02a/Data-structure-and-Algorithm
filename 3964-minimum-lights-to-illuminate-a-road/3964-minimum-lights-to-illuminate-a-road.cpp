class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Step 1: Mark the ranges illuminated by existing bulbs
        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        // Step 2: Calculate prefix sum and place additional bulbs
        int ans = 0;
        int cover = 0;

        for(int i = 0; i < n; i++) {
            cover += diff[i];

            if(cover == 0) {
                ans++;

                // New bulb covers i, i+1 and i+2
                diff[i + 1]++;
                diff[min(n, i + 3)]--;
            }
        }

        return ans;
    }
};