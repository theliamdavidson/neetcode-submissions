class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> eval;
        int a = 0, b = 0;
        for(int i = 0; i < tokens.size(); i++){
            string temp = tokens[i];
            if( temp == "+"){
                a = eval.top();
                eval.pop();
                b = eval.top();
                eval.pop();
                eval.push(b+a);
            }
            else if( temp == "-"){
                a = eval.top();
                eval.pop();
                b = eval.top();
                eval.pop();
                eval.push(b-a);
            }
            else if( temp == "*"){
                a = eval.top();
                eval.pop();
                b = eval.top();
                eval.pop();
                eval.push(b*a);
            }
            else if( temp == "/"){
                a = eval.top();
                eval.pop();
                b = eval.top();
                eval.pop();
                eval.push(b/a);
            }
            else{
                eval.push(stoi(temp));
            }

        } 
        return eval.top();
        
    }
};
