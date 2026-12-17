class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> eval;
        
        
        auto apply = [&](auto op) {
            int a = eval.top(); eval.pop();   
            int b = eval.top(); eval.pop(); 
            eval.push(op(b,a)); 
        };
        for(const string& t :tokens){
            if(t == "+") apply([](int b, int a){
                return b + a;
            });
            else if(t == "-") apply([](int b, int a){
                return b - a;
            });
            else if(t == "*") apply([](int b, int a){
                return b * a;
            });
            else if(t == "/") apply([](int b, int a){
                return b / a;
            });
            else{
                eval.push(stoi(t));
            }         
        } 
        return eval.top();
        
    }
};
