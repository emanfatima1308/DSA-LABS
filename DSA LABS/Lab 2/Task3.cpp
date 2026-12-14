#include<iostream>
#include<stack>
#include<string>
using namespace std;

int evaluate(string exp){
    stack<int> s;

    for(char c : exp){
        if (c >= '0' && c <= '9'){
            s.push(c - '0');
        }
        else{
            int b = s.top(); s.pop();
            int a = s.top(); s.pop();

            if(c == '+') s.push(a + b);
            if(c == '-') s.push(a - b);
            if(c == '*') s.push(a * b);
            if(c == '/') s.push(a / b);
        }
    }

    return s.top();
}

int main(){
    string exp[5] = {
        "23+",
        "52-",
        "34*",
        "82/",
        "23+4*"
    };

    for(int i =0; i < 5; i++){
        cout << exp[i] << " = " << evaluate(exp[i]) << endl;
    }

    return 0;
}