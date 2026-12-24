#include<bits/stdc++.h>
using namespace std;

int main(){
    int a, b, c;
    char op;
    char eq;
    cin >> a >> op >> b >> eq >> c;
    if(op == '+'){
        if(a+b==c){
            cout << "Yes";
        }
        else{
            cout << a+b;
        }
    }
    else if(op == '-'){
        if(a-b==c){
            cout << "Yes";
        }
        else{
            cout << a-b;
        }
    }
    else if(op == '*'){
        if(a*b==c){
            cout << "Yes";
        }
        else{
            cout << a*b;
        }
    }
    return 0;
}