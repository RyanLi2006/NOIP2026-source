#include <bits/stdc++.h>
using namespace std;
#define int long long
#define INF 2000000000000000000ll
int c,T,a,b;
int ans;

void calc(int k){
    //a+x=k;
    int x;
    int aa=a%k;
    x=k-aa;
    x%=k;
    ans=min(ans,(a+x)*(b+x)/k);
}

void solve(){
    ans=INF;
    cin>>a>>b;
    if(a<b) swap(a,b);
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    int t=a-b;
    for(int i=1;i*i<=t;++i){
        if(t%i==0){
            calc(i);
            if(i!=t/i){
                calc(t/i);
            }
        }
    }
    cout<<ans<<'\n';
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        solve();
    }
}