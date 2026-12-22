class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> ans;
        priority_queue<pair<int,int>> q;
        int n=nums.size();
        for(int i=0;i<k-1;i++){
            q.push({nums[i],i});
        }

        int i=0;
        int j=k-1;
        while(j<n){
            q.push({nums[j],j});
            while(!q.empty()  && q.top().second<i){
                q.pop();
            }
            ans.push_back(q.top().first);
            j++;
            i++;
        }
        return ans;
    }
};
