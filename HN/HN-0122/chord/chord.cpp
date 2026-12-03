#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans,inf=2e18;
inline void solve(int op){
    int x=op-a%op;
    if(x==op) x=0;
    __int128 res=a*b+(a+b)*x+x*x;
    res=res/op;
    int w=res;
    ans=min(ans,w);
    return;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;ans=inf;
        if(a<b) swap(a,b);
        if(a==b){cout<<a<<"\n";continue;}
        int c=(a-b);
        for(int i=1;i*i<=c;i++)
            if(c%i==0) solve(i),solve(c/i);
        cout<<ans<<"\n";
    }
    return  0;
}