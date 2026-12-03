#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll gcd(ll a,ll b){
    ll p=a%b;
    while(b){
        p=a%b;
        a=b;
        b=p;
    }
    return a;
}
ll lcm(ll a,ll b){
    return a*b/gcd(a,b);
}
ll C,T;
ll a,b;
bool check(ll x){
    ll y=a-b;
    if(gcd(x,y)!=1)return 1;
    return 0;
}
void solve(){
    ll res=LLONG_MAX;
    for(ll i=1;i<=a*b;i++){
        res=min(res,lcm(a+i,b+i));
    }
    cout<<res<<"\n";
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        if(a==b||b==1){
            cout<<a<<"\n";
            continue;
        }
        if(a<b)swap(a,b);
        if((a%b)==0){
            cout<<a<<"\n";
            continue;
        }
        if(a-b==1){
            cout<<a*b<<"\n";
            continue;
        }
        if(a<=1000&&b<=1000){
            solve();
            continue;
        }
        ll t=a/(a-b);
        bool flag=0;
        if(a%(a-b)==0){
            cout<<a<<"\n";
        }else{
            ll res=a*b;
            for(ll i=1;i<=a-b;i++){
                res=min(res,lcm(a+i,b+i));
                if(i>=1000000){
                    flag=1;
                    break;
                }
            }
            if(!flag){
                cout<<res<<"\n";
            }else{
                ll ans=(t+1)*(a-b);
                cout<<ans<<"\n";
            }
        }
    }
    return 0;
}
