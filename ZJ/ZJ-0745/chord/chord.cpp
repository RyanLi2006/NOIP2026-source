#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int ll
inline int calc(int d,int a,int b){
    int t=(d-a%d)%d;
    return (a+t)/d*(b+t);
}
inline void solve(){
    int x,y;cin>>x>>y;
    int d=abs(x-y),res=x*y/__gcd(x,y);
    for(int i=1;i*i<=d;i++)
    if(d%i==0){
        res=min(res,calc(i,x,y));
        if(i*i!=d)res=min(res,calc(d/i,x,y));
    }
    cout<<res<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T;cin>>c>>T;
    while(T--)solve();
}