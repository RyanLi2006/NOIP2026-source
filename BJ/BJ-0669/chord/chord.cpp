#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,ans,tmp,x;
ll gcd(ll a,ll b){
    if(b==0){
        return a;
    }return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(((a-b)==1)||((b-a)==1)){
            ans=a*b;
            cout << ans << "\n";
            continue;
        }
        ans=gcd(a,b);
        if(ans==a||ans==b){
            ans=a*b/ans;
            cout << ans << "\n";
            continue;
        }
        if(a>b){
            tmp=a;
            a=b;
            b=tmp;
        }
        ll ls=b-a;
        ll sl=ls/a;
        sl=gcd(sl,ls);
        ls/=sl;
        ll w=((b+ls-1)/ls);
        ll x=w*(ls)-b;
        a+=x;
        b+=x;
        ans=a*b/gcd(a,b);
        cout << ans << "\n";
    }
    return 0;
}
