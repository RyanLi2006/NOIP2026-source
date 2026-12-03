#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,t,c;
ll gcd(ll a,ll b){
    if(a==0){
        return b;
    }
    gcd(b%a,a);
}
int main(){
    ios::sync_with_stdio(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        ll a,b;
        cin>>a>>b;
        if(a<b){
            swap(a,b);
        }
        if(a-b==1){
            cout<<a*b<<'\n';
            continue;
        }
        ll ans=a*b/gcd(a,b);
        if(a>1000&&a-b>10000){
            if(b>a-b){
                ll mul=(b%(a-b)==0) ? (b/(a-b)) : (b/(a-b)+1);
                mul*=(a-b);
                ll mul2=a+(mul-b);
                ans=min(ans,mul*mul2/(a-b));
                cout<<ans<<'\n';
                continue;
            }
            else{
                ll mul=a-b,mul2=a-b+a-b;
                ans=min(ans,mul2);
                cout<<ans<<'\n';
                continue;
            }
        }
        for(ll j=1;j<=a-b;j++){
            ans=min((a+j)*(b+j)/gcd((a+j),(b+j)),ans);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
