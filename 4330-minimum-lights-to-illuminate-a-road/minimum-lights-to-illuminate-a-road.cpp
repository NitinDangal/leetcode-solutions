
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        int count = 0;
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                diff[left]++;
                diff[right + 1]--;
            }
        }
        int active = 0;
        vector<bool> illuminated(n, false);
        for (int i = 0; i < n; i++) {
            active += diff[i];

            if (active > 0) {
                illuminated[i] = true;
            }
        }
        int covered = -1;

        for (int i = 0; i < n; i++) {
            if (!illuminated[i] && i > covered) {
                int pos = min(i + 1, n - 1);

                count++;
                covered = pos + 1;
            }
        }

        return count;
    }
};
