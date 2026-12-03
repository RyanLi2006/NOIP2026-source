#include <bits/stdc++.h>
using namespace std;
#define int long long
vector<int> ys;
void cjfj(int d){
    ys.clear();
    for(int i=1;i<=sqrt(d);i++){
        if(d%i==0){
            ys.push_back(i);
            if(d/i!=i) ys.push_back(d/i);
        }
    }
    sort(ys.begin(),ys.end());
    return ;
}
void solve(){
    int a,b,d; cin>>a>>b;
    if(a<b) swap(a,b); 
    d=a-b;
    cjfj(d);
    int ans=a*b/__gcd(a,b);
    for(int num:ys){
        int x=(num-b%num)%num;
        ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
    }
    cout<<ans<<'\n';
    return ;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int hyw,T; cin>>hyw>>T;
    while(T--) solve();
    return 0;
}
