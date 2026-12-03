#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
ll solve(){
    cin>>a>>b;
    if(a==1||b==1){
        return max(a,b);
    }
    if(abs(a-b)==1){
        return a*b;
    }
    if(a==b) return a;
    ll ans=1e18;
    ll diff=abs(b-a);
    for(int i=1;i*i<=diff;i++){
        if((diff)%i==0){
            ll x=0;
            ll l=1,r=1e9;
            while(l<=r){
                ll mid=(l+r)/2;
                if(mid*i<a) l=mid+1;
                else r=mid-1;
            }
            x=l*i-a;
            ans=min(ans,(a+x)*(b+x)/i);
            l=1,r=1e9;
            while(l<=r){
                ll mid=(l+r)/2;
                if(mid*(diff/i)<a) l=mid+1;
                else r=mid-1;
            }
            x=l*(diff/i)-a;
            ans=min(ans,(a+x)*(b+x)/(diff/i));
        }
    }
    return ans;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cout<<solve()<<'\n';
    }
    return 0;
}