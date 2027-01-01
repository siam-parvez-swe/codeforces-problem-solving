#include<bits/stdc++.h>
using namespace std;

int main(){
    string s1;
    cin >> s1;
    int n = s1.size();
    string rev = s1;
    reverse(rev.begin(), rev.end());
    if (s1==rev)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    return 0;
}