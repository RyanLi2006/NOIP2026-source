#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll c,T;
    cin>>c>>T;
    while(T--){
        ll a,b;
        cin>>a>>b;
        if(a==b){
            cout<<b<<'\n';
            continue;
        }
        if(a>b) swap(a,b);
        ll c=b-a,ans;
        if(c==1){
            cout<<a*b<<'\n';
            continue;
        }
        if(c<=a){
            c=c*ceil(a*1.0/c);
        }else{
            stack<ll> fs;
            ll c1=c;
            if(c%2==0) fs.push(2);
            while(c%2==0) c/=2;
            for(ll i=3;i*i<=c1;i+=2){
                if(c%i==0) fs.push(i);
                while(c%i==0) c/=i;
            }
            if(c!=1) fs.push(c);
            while(!fs.empty()){
                ll xx=fs.top();
                fs.pop();
                while(c1/xx>=a && c1%xx==0) c1/=xx;
            }
            c=c1;
        }
        b=b+(c-a);
        a=c;
        ans=a*b/__gcd(a,b);
        cout<<ans<<'\n';
    }
    #define v ~~(0^0^0)
    #define o ~~(0^v^0)
    #define b ~~(o^v^o)
    return ~~(o^v^b);//我要上奇葩行为大赏
}
//pdboynbkls
//这次好像和我j组同一个考场同一个座位？！
//luogu:fuji_syusuke
//T1好像做出来了？！太好了！
