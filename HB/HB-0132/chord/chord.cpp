#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T;
int a,b;
int gcd(int a,int b){
    if(b==0)return a;
    return gcd(b,a%b);
}
void solve(){
    cin>>a>>b;
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    if(a>b)swap(a,b);
    if(b%a==0){
        cout<<b<<'\n';
        return;
    }
    // if((a<<1)>=b){
    //     cout<<a/gcd(a,b)*b<<'\n';
    //     return;
    // }
    // int ans=a/gcd(a,b)*b;
    int diff=b-a;
    // cerr<<"diff=="<<diff<<'\n';
    while(diff>=(a<<1)&&(diff&1)==0){
        diff>>=1;
    }
    // while(diff<=)
    bool flag=0;
    for(int k=(a+diff-1)/diff;k<=1000000;k++){
        // cerr<<k*diff<<' '<<a<<' '<<k*diff-a<<'\n';
        int x=k*diff-a;
        if(x<0)continue;
        // if(b>=900000000ll)cerr<<"diff=="<<k*diff-a<<'\n';
        // if()
        cout<<(a+x)/gcd(a+x,b+x)*(b+x)<<'\n';
        flag=1;
        break;
    }
    if(!flag)cout<<a/gcd(a,b)*b<<'\n';
    // cout<<ans<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--){
        solve();
    }
    return 0;
}