class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids){
        vector<int> st;
        bool alive=true;
        for(int x: asteroids){
            bool alive=true;
            while(alive && !st.empty() && st.back()>0 && x<0){
                if(st.back()< -(long long)x){
                    //previous destroyed
                    st.pop_back();
                }else if(st.back()==-(long long)x){
                    //both destroyed
                    st.pop_back();
                    alive=false;
                }else{
                    //current destroyed
                    alive=false;
                }
            }
            if(alive){
                st.push_back(x);
            }
        }
        return st;
    }
};
