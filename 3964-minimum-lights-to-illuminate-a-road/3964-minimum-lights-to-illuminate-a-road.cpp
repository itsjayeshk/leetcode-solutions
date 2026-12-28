class Solution {
public:
    void check(vector<int>& lights, vector<int>& diff, int i) {
        int n = lights.size();
        int j = max(0, i - lights[i]);
        int k = min(n - 1, i + lights[i]);

        diff[j]++;
        diff[k + 1]--;
    }

    int minLights(vector<int>& lights) {
        int n = lights.size();
        int ans = 0;

        vector<bool> bright(n, false);
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                check(lights, diff, i);
            }
        }

        int s = 0;

        for (int i = 0; i < n; i++) {
            s += diff[i];
            bright[i] = (s > 0);
        }

        for (int i = 0; i < n; i++) {
            if (bright[i] == false) {
                ans++;
                i += 2;
            }
        }

        return ans;
    }
};