class Solution {
public:
    vector<long long> getDistances(vector<int>& arr) {
        int len = arr.size();
        unordered_map<int, vector<int>> mp;
        for(int i=0;i<len;i++){
            mp[arr[i]].push_back(i);
        }
        vector<long long> ans(len);
        for(auto& it : mp){
            vector<int>& index = it.second;
            int iLen = index.size();
            // Prefix sum of indices
            vector<long long> prefix(iLen+1,0);
            for(int i=0;i<iLen;i++){
                prefix[i+1] = prefix[i] + index[i];
            }
            for(int i=0;i<iLen;i++){
                long long curr = index[i];
                long long leftCnt = i;
                long long rightCnt = iLen - i - 1;
                long long leftSum = prefix[i];
                long long rightSum = prefix[iLen] - prefix[i+1];
                long long leftAns = curr * leftCnt - leftSum;
                long long rightAns = rightSum - curr * rightCnt;
                ans[index[i]] = leftAns + rightAns;
            }
        }
        return ans;
    }
};