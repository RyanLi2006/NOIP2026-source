#include<bits/stdc++.h>
#define _for(i,x,y) for(int i=x;i<=y;++i)
#define _rep(i,x,y) for(int i=x;i<y;++i)
#define _forp(i,x,y,z) for(int i=x;i<=y;i+=z)
using namespace std;
#define int long long
int a,b;

int calc(int i){
    int Ma=a%i;
    int Mb=b%i;
    int x=i-Ma;
    if(Ma==0) x=0;
    return (a+x)*(b+x)/__gcd(a+x,b+x);
}

void solve(){
    cin>>a>>b;
    if(a>b) swap(a,b);
    int del=b-a,ans=0x3f3f3f3f3f3f3f3f;
    if(del==0){
        ans=a;
    }
    for(int i=1;i*i<=del;++i){
        if(del%i==0){
            ans=min(ans,calc(i));
            if(i*i!=del) ans=min(ans,calc(del/i));
        }
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,T; cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}
