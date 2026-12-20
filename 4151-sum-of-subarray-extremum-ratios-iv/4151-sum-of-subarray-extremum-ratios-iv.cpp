class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
       //optimized approach to be used here monotonic stacks
        // to find the boundaries for every element acting as the minimum let
        // curr min index = i PSE at index L , NSE at index R
        //  total = (i-L)(R-i)
        //OBV I CANT SOLVE THIS SHIT ON MY OWN LMFAO 

        int len = nums.size();
        int maxVal = *max_element(nums.begin(), nums.end());
        vector<int> left(len, -1);
        vector<int> right(len, len);
        stack<int> st;
        // solving for the previous smaller element
        for (int i = 0; i < len; i++) {
            while (!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }
            if (!st.empty())
                left[i] = st.top();
            st.push(i);
        }
        while (!st.empty())
            st.pop();
        for (int i = len - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }
            if (!st.empty())
                right[i] = st.top();
            st.push(i);
        }
        while (!st.empty())
            st.pop();

        // abhi index ko unki value ke hisab se store kar denge basically a hash
        // map kind of thing here
        vector<int> pos(maxVal + 1, -1);
        for (int i = 0; i < len; i++) {
            pos[nums[i]] = i;
        }

        vector<vector<int>> queries(maxVal + 1);
        // computing which array indices contain a proper divisor of a
        // particular number.
        for (int i = 0; i < len; i++) {
            for (int t = 2 * nums[i]; t <= maxVal; t += nums[i]) {
                queries[t].push_back(i);
            }
        }

        // now given every subarray contributes atleast 1
        long long ans = 1LL * (len) * (len + 1) / 2;
        // sorted set of indices that helps us efficiently find the nearest
        // active index to the left and right of any index i.
        set<int> active = {-1, len};

        // now to process each threshold
        for (int t = maxVal; t >= 1; t--) {
            // store indices of elements >= current threshold
            if (pos[t] != -1) {
                active.insert(pos[t]);
            }
            for (int i : queries[t]) {
                auto it = active.lower_bound(i);
                int leftMax = *prev(it);
                int rightMax = *it;

                int LEFT = max(left[i], leftMax);
                int RIGHT = min(right[i], rightMax);
                // now calculate as per the formula stated above
                long long total = 1LL * (i - left[i]) * (right[i] - i);
                //now for the subarrays whose maximum is below the threshold
                long long invalid = 1LL * (i-LEFT) * (RIGHT-i);
                ans += (total - invalid); 
            }
        }
        return ans;
    }
};