class Solution {
public:
  static 
  bool compare(const pair<int,string> & a,const pair<int,string> & b)
        {
            if (a.first==b.first)
               return a.second<b.second;
            return a.first>b.first;
        }
    vector<string> topKFrequent(vector<string>& words, int k) {

      
       sort(words.begin(),words.end());
        unordered_map<string,int>mpp;
        for(auto & it: words)
        {
            mpp[it]++;
        }
        vector<pair<int,string>>ans;
        for(auto [s,c]: mpp)
        {
            ans.push_back({c,s});
        }
        sort(ans.begin(),ans.end(),compare);
        vector<string>ans1;
        int i=0;
         for (auto [c,s]:ans)
        {  if (i<k)
           ans1.push_back(s);

           i++;
        }
        return ans1;
        // priority_queue<pair<int,string>,vector<pair<int,string>>,greater<pair<int,string>>>pq;
        // for (auto [st,c] : mpp)
        //  {  if (pq.size()<k)
        //      {
        //         pq.push({c,st});
        //      }
        //      else if (c>pq.top().first)
        //      {   
        //         pq.pop();
        //         pq.push({c,st});
        //      }

        //  }
        // vector<
        // while(!pq.empty())
        // {
        //     auto [c,st]=pq.top();
        //     ans.push_back(st);
        //     pq.pop();
        // }
        // reverse(ans.begin(),ans.end());
        
    }
};