class Solution {
public:
    bool isValid(string s) {
        int n = s.length();
        char arr[n];
        int top = -1;
        for(int i =0;i<n;i++){
            if(s[i]=='('||s[i]=='{'||s[i]=='['){
                arr[++top]=s[i];
            }
            else{
                if(top==-1){
                    return false;
                }
                else if(s[i] == ')' && arr[top] == '(') {
                    top--;
                }
                else if(s[i] == '}' && arr[top] == '{') {
                    top--;
                }
                else if(s[i] == ']' && arr[top] == '[') {
                    top--;
                }
                else{
                    return false;
                }
            }
        }
        return top == -1;
    }
};