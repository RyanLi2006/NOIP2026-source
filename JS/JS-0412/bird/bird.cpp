#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+10,mod=1e9+7;
int sid,D,n,p;
int fp(int base,int mi){
    int res=1;
    while(mi){
        if(mi&1){res=res*base%mod;}
        base=base*base*mod;
        mi=mi>>1;
    }return res;
}
inline void solve(){
    int ans=0;
    cin>>n>>p;
    vector<int>a(n+1);
    a[0]=0;
    for(int i=1;i<=n;i++){cin>>a[i];}
    {
        set<vector<int> >s;
        s.insert(a);
        vector<int>b=a;
        //for(int o=1;o<=n;o++){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=i;j++){
                for(int k=i;k<=n;k++){
                    for(int o=j;o<=k;o++){
                        b[o]=i;
                    }
                }
            }
            s.insert(b);
        }
        //}
        for(auto i:s){
            int cnt=0;
            for(auto u:i){
                cnt+=u;
            }
            ans=(ans+fp(p,cnt))%mod;
        }
        cout<<ans<<"\n";
    }
}
inline void File(string csl){
    freopen((csl+".in").c_str(),"r",stdin);
    freopen((csl+".out").c_str(),"w",stdout);
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    File("bird");
    cin>>sid>>D;
    while(D--){
        solve();
    }
    return 0;
}
//brute first
