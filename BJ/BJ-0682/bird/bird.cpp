#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll C,T,N,P;
const ll kMax=2e6,kMod=1e9+7;
ll a[kMax+5];
vector<ll> v;

inline ll fast_pow(ll as,ll bs){
    ll ret=1;
    while(bs){
        if(bs&1){
            ret*=as;
            ret%=kMod;
        }
        as*=as;
        as%=kMod;
        bs>>=1;
    }
    return ret;
}

ll ans=0;

void dfs(ll idx){
    if(idx==N+1){
        bool is_ok=true;
        for(ll i=0;i<v.size();i++){
            if(a[i+1]!=0&&v[i]==0){
                is_ok=false;
            }
        }
        for(ll i=0;i<v.size();i++){
            for(ll j=0;j<v.size();j++){
                if(i==j){
                    continue;
                }
                if(v[j]==i+1&&v[i]==j+1){
                    is_ok=false;
                }
                for(ll k=i+1;k<=j;k++){
                    if(v[k]==0){
                        is_ok=false;
                    }
                }
            }
        }
        ll sum=0;
        if(is_ok){
            for(ll i=0;i<v.size();i++){
                cout<<v[i]<<" ";
            }
            cout<<endl;
            for(ll i=0;i<v.size();i++){
                sum+=v[i];
            }
            ans=(ans+fast_pow(P,sum))%kMod;
        }
        return;
    }
    for(ll i=0;i<=N;i++){
        v.push_back(i);
        dfs(idx+1);
        v.pop_back();
    }
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>N>>P;
        for(ll i=1;i<=N;i++){
            cin>>a[i];
        }
        dfs(1);
        cout<<ans<<endl;
        ans=0;
    }
    return 0;
}
