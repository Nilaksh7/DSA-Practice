class Solution {
    static bool comp(vector<int>&a, vector<int>&b){
        return a[0] < b[0];
    }

public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(),intervals.end(),comp);

        vector<vector<int>> ans;
        ans.push_back(intervals[0]);
        int lastEnd = intervals[0][1];

        for(int i = 1 ; i < n ; i++){
            if(lastEnd < intervals[i][0]){
                ans.push_back(intervals[i]);
                lastEnd = intervals[i][1];
            }
            else{
                lastEnd = max(lastEnd,intervals[i][1]);
                ans.back()[1] = lastEnd;
            }
        }

        return ans;

    }
};