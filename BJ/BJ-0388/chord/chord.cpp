#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b,c,t;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a%b==0){
            cout<<a<<"\n";
            continue;
        }
        ll k=a-b;
        ll x=a%k;
        if(x){
            ll tl=max(k/x,ll(1));
            while(k%tl)tl--;
            a=(a/k)*k+k/tl;
            b=(b/k)*k+k/tl;
        }
        ll n=a,m=b;
        while(m>0){
            n%=m;
            swap(n,m);
        }
        cout<<a/n*b<<"\n";
    }
    return 0;
}
