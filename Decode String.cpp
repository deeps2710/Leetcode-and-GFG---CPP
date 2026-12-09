class Solution {
public:
    string decodeString(string s) {
        stack<int> countst;
        stack<string> stringst;
        string curr="";
        int num=0;

        for(char ch:s){
            if(isdigit(ch)){
                num=num*10+(ch-'0');
            }else if(ch=='['){
                countst.push(num);
                stringst.push(curr);
                num=0;
                curr="";
            }else if(ch==']'){
                int repeat=countst.top();
                countst.pop();
                string temp=stringst.top();
                stringst.pop();
                while(repeat>0){
                    temp+=curr;
                    repeat--;
                }
                curr=temp;
            }else{
                curr+=ch;
            }
        }
        return curr;
    }
};
