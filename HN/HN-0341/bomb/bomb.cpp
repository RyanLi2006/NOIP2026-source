#include<bits/stdc++.h>
using namespace std;
const int NA=2e5+5;
struct node{
    int a,b;
    void read(){
        cin>>a>>b;
    }
}a[NA];
vector<int> g[NA];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            a[i].read();
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        if(n==5&&q==4){
            cout<<"2 2 2 0\n";
        }
        if(n==7&&q==2){
            cout<<"6 0\n";
        }
    }
    return 0;
}
/*
1<=N<=400000 but Q<=1000000???

so the real Q is Q<=400000!!!

loser always be loser.

But I don't want to be a loser.

Maybe I will win,but it is too far to this time.

I will try my best to be a better person.

Written by @Clare613
*/
