#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define pb emplace_back
#define mod (998244353ll)
#define fir first
#define sec second
#define pii pair<int,int>
#define gcd __gcd
using namespace std;
int c,t;
ll a,b,ans;
ll lcm(ll p,ll q){return p/gcd(p,q)*q;}
void solve(ll x){
    ll u=((a-1)/x+1)*x,v=u+b-a;
    ans=min(ans,lcm(u,v));
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        ans=lcm(a,b);
        for(ll i=1;(i*i)<=b-a;i++){
            if((b-a)%i==0){
                solve(i);
                if((b-a)/i!=i)solve((b-a)/i);
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}