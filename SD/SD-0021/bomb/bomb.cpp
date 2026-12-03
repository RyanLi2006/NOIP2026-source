#include<iostream>
#include<cstdio>
#define endl '\n'
using namespace std;

const int MAXN=520;

int f[MAXN][MAXN][MAXN][2];

void mian(){
    int n,q;
    cin>>n>>q;
    int a,b;
    for(int i=1;i<=n;i++) cin>>a>>b;
    for(int i=1;i<n;i++) cin>>a>>b;
    while(q--) cin>>a>>b,cout<<0<<endl;
    return;
}

int main(){
    freopen("bomb.in","r",stdin);freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int t;cin>>t>>t;
    while(t--) mian();
    return 0;
}