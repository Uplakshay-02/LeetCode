class Solution {
public:
    static bool cmp(vector<int>& a, vector<int>& b) {
        return a[0] < b[0];
    }

    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), cmp);

        int n = intervals.size();
        vector<vector<int>> result;

        for(int i = 0; i < n; i++) {

            int start = intervals[i][0];
            int end = intervals[i][1];

            while(i < n-1 && end >= intervals[i+1][0]) {
                end = max(end, intervals[i+1][1]);
                i++;
            }

            result.push_back({start, end});
        }

        return result;
    }
};