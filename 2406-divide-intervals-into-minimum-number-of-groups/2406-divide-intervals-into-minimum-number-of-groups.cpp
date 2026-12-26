class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        int n = intervals.size();
        vector<int> arr, dep;

        for (int i = 0; i < n; i++) {
            arr.push_back(intervals[i][0]);
            dep.push_back(intervals[i][1]);
        }

        sort(arr.begin(), arr.end());
        sort(dep.begin(), dep.end());

        int i = 0, j = 0;
        int count = 0, ans = 0;

        while (i < n) {
            if (arr[i] <= dep[j]) {
                count++;
                ans = max(ans, count);
                i++;
            } else {
                count--;
                j++;
            }
        }

        return ans;
    }
};