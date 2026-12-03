#include<bits/stdc++.h>
using namespace std;
using i64=long long;
inline void Min(i64&x,const i64&y){y<x&&(x=y,0);}
i64 calc(int a,int b,int d){
    a+=d-a%d,b+=d-b%d;
    return 1ll*a*b/__gcd(a,b);
}
void solve(){
    int a,b;cin>>a>>b;
    int d=abs(a-b);
    i64 ans=1ll*a*b/__gcd(a,b);
    for(int i=1;i*i<=d;i++)if(d%i==0){
        Min(ans,calc(a,b,i));
        if(i*i!=d)Min(ans,calc(a,b,d/i));
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int Cid,T;cin>>Cid>>T;
    while(T--)solve();
    return 0;
}