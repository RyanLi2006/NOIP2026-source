#include<bits/stdc++.h>
#define ll long long
using namespace std;
#define INF 0x3f3f3f3f3f3f3f3f
int main(){
    //I believe you;
    //gzh
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c,t;cin>>c>>t;
    while(t--){
        ll x,y;cin>>x>>y;
        ll mmin=min(x,y);
        ll mmax=max(x,y);
        x=mmax,y=mmin;
        if(y==1){
            cout<<x<<endl;
        }
        else if(x==y){
            cout<<x<<endl;
        }
        else if(x>=y*2){
            ll b=x-y;
            map<ll,ll> gzh;gzh.clear();
            vector<ll> hh;
            vector<ll> ss;
            ll tmp=b;
            for(ll i=2;i*i<=tmp;i++){
                while(tmp%i==0){
                    ss.push_back(i);
                    tmp/=i;
                }
            }
            if(tmp!=1)ss.push_back(tmp);
            for(ll p:ss){
                for(ll q:hh){
                    if(q*p>INF)continue;
                    if(!gzh[q*p]){
                        gzh[q*p]=1;
                        hh.push_back(q*p);
                    }
                }
                if(!gzh[p]){
                    gzh[p]=1;
                    hh.push_back(p);
                }
            }
            ll ans=INF;
            for(ll p:hh){
                if(p>=y){
                    ans=min(ans,p);
                }
            }
            cout<<((x-1)/ans+1)*ans<<endl;
        }
        else{
            ll d=x-y;
            x=((x-1)/d+1)*d;
            y=((y-1)/d+1)*d;
            cout<<x/__gcd(x,y)*y<<endl;
        }
    }
    return 0;
}
