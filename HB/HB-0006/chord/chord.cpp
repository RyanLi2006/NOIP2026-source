#include<bits/stdc++.h>
using namespace std;

long long ans,x;
int Tid,Tcnt,a,b,d;

inline void calc(int g){
    x=(g-(b%g))%g;
    ans=min((x+a)*(x+b)/g,ans);
}

void solve(){
    cin>>a>>b,ans=LLONG_MAX;
    if(a<b) swap(a,b);
    if(a==b) return cout<<a<<'\n',void();
    d=a-b;
    for(int i=1;i*i<=d;i++){//gcd=i
        if(d%i==0) calc(i),calc(d/i);
    }
    cout<<ans<<'\n';
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    for(cin>>Tid>>Tcnt;Tcnt--;) solve();
    return 0;
}