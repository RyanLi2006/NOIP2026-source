#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
int t,a,b;
void solve(){
    cin>>a>>b;if(a>b)swap(a,b);
    if(a==b){cout<<b<<'\n';return;}
    int d=b-a;
    if(a<=d){
        int as=d;
        for(int i=1;i*i<=d;i++){
            if(d%i==0){
                if(i>=a)as=min(as,i);
                if(d/i>=a)as=min(as,d/i);
            }
        }
        cout<<b+as-a<<'\n';
        return;
    }
    int na=(a-1)/d+1;na*=d;
    int nb=b+(na-a);
    cout<<na/__gcd(na,nb)*nb<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin>>t>>t;while(t--)solve();
}