class RecentCounter {
private:
    queue<int> q;
public:
    RecentCounter() {
        //queue is automatically initialized as empty
    }
    
    int ping(int t) {
        //add the current request timestamp
        q.push(t);
        //remove all requests older than (t-3000)
        while(!q.empty() && q.front()<t-3000){
            q.pop();
        }
        //remaining elements are within  [t-3000,t]
        return q.size();
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */
