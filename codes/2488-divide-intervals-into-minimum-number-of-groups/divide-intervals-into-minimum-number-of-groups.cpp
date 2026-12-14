class Solution {//same as Arrival Train Platform problem
public:
    int minGroups(vector<vector<int>>& intervals) {
        int n = intervals.size();

        vector<int> start, end;
        for(int i = 0 ; i < n ; i++){
            start.push_back(intervals[i][0]);
            end.push_back(intervals[i][1]);
        }
        sort(start.begin(),start.end());
        sort(end.begin(),end.end());

        int maxCnt = 0, cnt = 0;
        int i = 0, j = 0;

        while(i < n && j < n){
            if(start[i] <= end[j]){
                cnt++;
                i++;
            }
            else{
                cnt--;
                j++;
            }

            maxCnt = max(maxCnt,cnt);
        }

        return maxCnt;
    }
};