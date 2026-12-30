class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
    unordered_map<string, int> freq;
        vector<string> distinct;

        for (int i = 0; i < arr.size(); i++) {
            freq[arr[i]]++;
        }

        for (int i = 0; i < arr.size(); i++) {
            if (freq[arr[i]] == 1) {
                distinct.push_back(arr[i]);
            }
        }

        if (distinct.size() < k) {
            return "";
        }

        return distinct[k - 1];
    }
};