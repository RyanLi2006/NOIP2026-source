#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
bool check(ll a,ll b){
    ll x=max(a,b),y=min(a,b);
    if(x%y==0)return 1;
    else return 0;
}
ll ask(ll a,ll b){
    ll x=max(a,b),y=min(a,b);
    ll p=__gcd(x,y),ans=(x*y)/p,d=(x-y);
    if(x-y>y&&ans>x){
        ll k=d/y;
        for(int i=k;i>=1;i--){
            if(d%i==0){
                d=d/i-y;
                break;
            }
        }
        ans=min(ans,x+d);
    }
    else if(x-y<y&&ans>x){
        ll kx=x+(d-(x%d)),ky=y+(d-(x%d));
        ans=min(ans,(kx*ky)/(__gcd(kx,ky)));
    }
    return ans;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
         ll a,b;
         cin>>a>>b;
         if(check(a,b)){
            cout<<max(a,b)<<endl;
         }
         else{
            cout<<ask(a,b)<<endl;
         }
    }
    return 0;
}
