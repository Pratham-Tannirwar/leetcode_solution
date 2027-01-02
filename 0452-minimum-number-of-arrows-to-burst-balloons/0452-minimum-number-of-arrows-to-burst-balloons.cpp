class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& v) {

        sort(v.begin(), v.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[1] < b[1];
        });

        int cnt = 1;
        int end = v[0][1];

        for(int i = 1; i < v.size(); i++) {
            if(v[i][0] > end) {
                cnt++;
                end = v[i][1];
            }
        }

        return cnt;
    }
};