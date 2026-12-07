class Solution {
public:
    int sortArray(vector<int>& nums, vector<int>& pre, vector<int>& cost) {
        using ll = long long;
        vector<int> t = nums;
        sort(t.begin(), t.end());
        map<vector<int>, int> d;
        d[nums] = 0;
        priority_queue<pair<int, vector<int>>, vector<pair<int, vector<int>>>,
                       greater<pair<int, vector<int>>>>q;
        q.push({0,nums});
        while(!q.empty()){
            auto [c,v] =q.top();q.pop();
            if(v==t){return c;}
            if(c>d[v]) {continue;}
            for(int i=0;i<pre.size();i++){
                vector<int>s=v; reverse(s.begin(),s.begin()+pre[i]);
                int w=c+cost[i];
                if(!d.count(s) || w<d[s]) { d[s] = w; q.push({w,s});}
            }
        }
        return -1;
    }
};
