class Solution {
public:
    string simplifyPath(string path) {
        vector<string> st;
        int n=path.size();
        int i=0;
        while(i<n){
            //skip consecutive slashes
            while(i<n && path[i]=='/'){
                i++;
            }
            if(i>=n){
                break;
            }
            //take char between slashes
            string part="";
            while(i<n && path[i]!='/'){
                part+=path[i];
                i++;
            }
            //skip when empty and pop when ..
            if(part=="." || part==""){
                continue;
            }else if(part==".."){
                if(!st.empty()){
                    st.pop_back();
                }
            }else{
                st.push_back(part);
            }
        }
        if(st.empty()){
            return "/";
        }

        string ans="";
        for(string s:st){
            ans+="/"+s;
        }
        return ans;
    }
};
