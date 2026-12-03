#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll v[100005];
inline ll lcm(ll x,ll y){
    return x/__gcd(x,y)*y;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    ll c,_;
    cin>>c>>_;
    while(_--){
        ll a,b;
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        if(a==1){
            cout<<b<<"\n";
            continue;
        }
        if(b-a==1){
            cout<<a*b<<"\n";
            continue;
        }
        ll t=b-a;
        ll tot=0;
        for(ll i=1;i*i<=t;i++){
            if(t%i==0){
                v[++tot]=i;
                if(t/i!=i){
                    v[++tot]=t/i;
                }
            }
        }
        sort(v+1,v+tot+1);
        if(a<=t){
            ll zj=0;
            for (int i=1;i<=tot;i++){
                if(v[i]>=a){
                    zj=v[i];
                    break;
                }
            }
            ll cha=zj-a;
            ll ta=a+cha,tb=b+cha;
            // cout<<ta<<" "<<tb<<"\n";
            cout<<lcm(ta,tb)<<"\n";
        }else{
            ll zj=((a+t-1)/t)*t;
            ll cha=zj-a;
            ll ta=a+cha,tb=b+cha;
            cout<<lcm(ta,tb)<<"\n";
        }
    }
    return 0;
}