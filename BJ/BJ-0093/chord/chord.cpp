#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb emplace_back
#define pii pair<int,int>
#define fi first 
#define se second
ll ans;
ll a,b;
inline void get(ll k){
    ll x=((a-1)/k+1)*k-a;
    ans=min(ans,(a+x)*(b+x)/k);
}
void solve(){
    cin>>a>>b;
    if(a>b)swap(a,b);
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    ans=4e18;
    int m=sqrt(1000000000);
    for(int i=1;i<=m;i++){
        if((b-a)%i==0){
            get(i);get((b-a)/i);
        }
    }
    cout<<ans<<'\n';
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int AC,T;
    cin>>AC>>T;
    while(T--)solve();
    return 0;
}