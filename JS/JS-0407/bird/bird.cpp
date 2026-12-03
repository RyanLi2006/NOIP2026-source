#include<bits/stdc++.h>
#define fro for
#define endl "\n"
#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define elif else if
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
ll C,t;
ll n,p;
ll a[5005];
set<string>st;
ll qpow(ll a,ll b){
    ll ret=1;
    while(b>0){
        if(b&1){ret=(ret*a)%mod;b--;}
        a=a*a%mod;
        b>>=1;
    }
    return ret%mod;
}

void dfs(string s){
    if(st.find(s)!=st.end())return;
    st.insert(s);
    for(ll i=1;i<=n;i++){
        for(ll l=i;l>=1;l--){
            for(ll r=i;r<=n;r++){
                string cs=s;
                for(ll j=l;j<=r;j++){
                    cs[j]=i+'0';
                }
                dfs(cs);
            }
        }
    }
}


int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    IOS;
    cin>>C>>t;
    if(C>2)return 0;
    while(t--){
        st.clear();
        cin>>n>>p;
        string s="";
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s+=a[i]+'0';
        }
        s='#'+s;
        dfs(s);
        ll ans=0;
        for(auto cs:st){
            ll sum=0;
            for(int i=1;i<=n;i++){
                sum+=cs[i]-'0';
            }
            ans=(ans+qpow(p,sum))%mod;
        }
        cout<<ans<<endl;
    }
    return 0;
}
/*

1234


*/
