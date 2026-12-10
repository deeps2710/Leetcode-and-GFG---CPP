class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n=position.size();
        vector<pair<int,int>> cars;
        
        //stack position and speed together
        for(int i=0; i<n; i++){
            cars.push_back({position[i],speed[i]});
        }
        //sort in decreasing order
        sort(cars.rbegin(),cars.rend());
        
        stack<double> st;

        for(int i=0; i<n; i++){
            //calculate time
            double time=(double)(target-cars[i].first)/cars[i].second;
            if(st.empty() || time>st.top()){
                st.push(time);
            }
        }
        return st.size();
    }
};
