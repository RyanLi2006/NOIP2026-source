#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b,d,nb,na,ma,mb,ans=LONG_LONG_MAX;
ll gcd(ll x,ll y){
    if(y==0) return x;
    return gcd(y,x%y);
}
ll minb(ll x,ll y){
    return x*y/gcd(x,y);
}
vector <ll> yin;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while(t--){
        ans=LONG_LONG_MAX;
        yin.clear();
        cin>>a>>b;
        if(a>b) swap(a,b);
        d=abs(a-b);
        if(d==0) cout<<a<<'\n';
        else if(d==1) cout<<a*b<<'\n';
        else if(b%a==0){
            cout<<b<<'\n';
        }else{
            for(ll i=1;i*i<=d;i++){
                if(d%i==0){
                    if(i*i==d) yin.push_back(i);
                    else{
                        yin.push_back(i);
                        yin.push_back(d/i);
                    }
                }
            }
            for(auto dd:yin){
                ma=a%dd,mb=b%dd;
                if(ma==0&&mb==0){
                    ans=min(ans,minb(a,b));
                }else{
                    na=a+dd-ma,nb=b+dd-mb;
                    ans=min(ans,minb(na,nb));
                }
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}