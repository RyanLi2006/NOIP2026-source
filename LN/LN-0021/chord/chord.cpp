#include<bits/stdc++.h>
#define int long long
using namespace std;

void solve(){
    int a,b;
    cin>>a>>b;
    if(a<b)swap(a,b);
    if(a==b){cout<<a<<'\n';return;}
    // x<=d
    int d=a-b,ans=a*b/__gcd(a,b);
    vector<int>cands;
    for(int x=1;x*x<=d;x++)
    if(d%x==0){
        cands.push_back(x);
        if(x*x!=d)cands.push_back(d/x);
    }
    for(int x:cands){
        int n=a;
        if(a%x!=0)n+=x-a%x;
        n/=x;
        ans=min(ans,n*(n*x-d));
    }
    cout<<ans<<'\n';
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c,t;cin>>c>>t;
    while(t--)solve();
}
