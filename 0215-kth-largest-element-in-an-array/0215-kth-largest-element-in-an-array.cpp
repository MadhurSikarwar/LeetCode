class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        //this method is a ez one when we insert all the elements into the max heap
        //we then pop the k-1 elements 
        //the remaining top element would be the kth largest element
        // priority_queue<int, vector<int>> pq;
        // for(auto x:nums){
        //     pq.push(x);
        // }
        // for(int i=1;i<k;i++){
        //     pq.pop();
        // }
        // return pq.top();

        //solving it using the min heap approach 
        
        priority_queue<int, vector<int>, greater<int>> pq;
        //traverse the entire array
        //whenever the the heap size exceeds k pop one element
        //eventually the kth largest will be remaining on the top
        for(auto x : nums){
            pq.push(x);
            if(pq.size() > k){
                pq.pop();
            }
        }
        return pq.top();
    }
};