/*哈哈哈哈哈*/
#include<bits/stdc++.h>
#define QwQ 0
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b){
    if(a<b) swap(a,b);
    if(b==0) return a;
    return gcd(b,a%b);
}
ll lcm(ll a,ll b){
    return a*b/gcd(a,b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int C,T;
    cin>>C>>T;
    while(T--){
        ll a,b;
        cin>>a>>b;
        if(abs(a-b)==1){
            cout<<a*b<<"\n";
            continue;
        }
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        if(a==1||b==1){
            cout<<(a==1? b:a)<<"\n";
            continue;
        }
        ll i,ans=1e18;
        for(i=0;i<=abs(a-b);i++){
           ans=min(ans,lcm(a+i,b+i));
        }
        cout<<ans<<"\n";
    }
    return QwQ;
}
