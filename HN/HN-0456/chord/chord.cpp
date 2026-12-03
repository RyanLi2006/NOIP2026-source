#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define int ll
const int N=1e6+5;
const ll INF=2e18;
int a,b;
int gcd(int a,int b){
    return (b==0)?a:gcd(b,a%b);
}
bool checkP(int x){
    if(x<=1) return 0;
    for(int i=2;i*i<=x;i++){
        if(x%i==0) return 0;
    }
    return 1;
}
void solve(){
    cin>>a>>b;
    if(a<b) swap(a,b);
    int g=gcd(a,b);
    if(a-b==1){
        cout<<a*b<<"\n";
        return ;
    }
    if(checkP(a-b)){
        cout<<2*(a-b)<<"\n";
        return ;
    }
    int ans=INF;
    for(int x=0;x<=700000;x++){
        int tmp=(a+x)/gcd(a+x,b+x)*(b+x);
        ans=min(ans,tmp);
    }
    cout<<ans<<"\n";
    return ;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int c,T=1; cin>>c>>T;
    while(T--) solve();
    return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
