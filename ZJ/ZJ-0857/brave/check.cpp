#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
    ifstream x1("brave7.ans"),x2("brave.out");
    int x;
    int cnt=0;
    while(x1>>x){
        int y;x2>>y;
        // cout<<x<<" "<<y<<'\n';
        if(x!=y)cout<<"ERROR";
        cnt++;
    }
    cout<<cnt<<"NUMBER"<<"  ALL ok";
}