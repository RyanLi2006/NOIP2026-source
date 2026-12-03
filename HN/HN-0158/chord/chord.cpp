#include<bits/stdc++.h>
using namespace std;
using ll =long long;
ll c,t;
ll a,b;
ll gcd(ll x,ll y){
    if(y==0)return x;
    return gcd(y,x%y);
}
namespace jyh{
    void A(){
        cout<<a*b<<'\n';
        return ;
    }
    void B(){
        ll sth=b-a,ans=a*b;
        for(int i=0;i<=sth;i++){
            ll ggcd=gcd(b+i,a+i);
            if((ggcd!=1)){
                ans=min(ans,(b+i)/ggcd*(a+i));
            }
            if(((b+i)%(a+i))==0)break;
        }
        cout<<ans<<'\n';
    }
    void C(){
        cout<<(b-a)*2<<'\n';
    }
    void success(){
        ll sth=b-a;
        vector<ll> zh;
        for(int i=2;i<=sqrt(sth);i++){
            if(sth%i==0){
                zh.push_back(i);
                while(sth%i==0)sth/=i;
            }
        }
        if(sth>1)zh.push_back(sth);
        sort(zh.begin(),zh.end());
        ll sthh=zh[0];ll ans=a*b;
        while(sthh<=b){
            if(sthh<a){
                sthh+=sthh;
                continue;
            }
            ll ggcd=gcd(b+sthh-a,sthh);
            ans=min(ans,(b+sthh-a)/ggcd*sthh);
            sthh+=sthh;
        }
        cout<<ans<<'\n';
        // else cout<<b+(zh[0]-a)<<'\n';
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(abs(a-b)==1){
            jyh::A();continue;
        }
        if(a==b){
            cout<<a<<"\n";continue;
        }
        if(a>b)swap(a,b);
        if(b%a==0){cout<<b<<"\n";continue;}
        if(c>=16&&c<=18){
            jyh::C();continue;
        }
        jyh::B();
    }
    return 0;
}