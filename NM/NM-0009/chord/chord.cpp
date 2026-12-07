#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll get(ll a,ll b){
    ll c=__gcd(a,b);
    ll as=b/c,bs=a/c;
    return as*a;
}
int c,t;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        if((a%b)==0){
            cout<<a<<'\n';
            continue;
        }
        if((a-b)==1){
            cout<<a*b<<'\n';
            continue;
        }
        ll c=a-b;
        if(c<b){
            ll f=b/c;
            if(c*f<b) f++;
            ll fb=c*f,fa=a+fb-b;
            cout<<get(fa,fb)<<'\n';
            continue;
        }
        ll fa=a+(c-b),fb=c;
        ll f=c/b;
        c/=f;
        a+=(c-b),b=c;
        cout<<min(get(a,b),get(fa,fb))<<'\n';
    }
    return 0;
}
