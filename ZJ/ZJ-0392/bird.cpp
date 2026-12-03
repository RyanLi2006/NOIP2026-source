#include <bits/stdc++.h>
using namespace std;
#define int long long
bool memf1;
void solve(){
    
}
bool memf2;
signed main(){
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    // cout<<'?';
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    clock_t _st=clock();
    int C,T;cin>>C>>T;
    while(T--) solve();
    clock_t _ed=clock();
    cerr<<((_ed-_st)/(1.0*CLOCKS_PER_SEC))<<'\n';
    cerr<<((&memf2-&memf1)*1.0)/1024/1024<<"MB\n";
    return 0;
}