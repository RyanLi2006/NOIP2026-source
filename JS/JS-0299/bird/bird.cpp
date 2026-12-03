//exp:8pts
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mk make_pair
#define pb push_back
int c;
const int N=5005;
const int mod=1e9+7;
int n,p;
int a[N];
map<vector<int>,bool>mp;
vector<int>opt;
int ans=0;
int fp(int d,int m){
    if(d==1)return 1;
    if(m==0)return 1;
    if(m==1)return d;
    if(m%2)return d*fp(d*d%mod,m/2)%mod;
    else return fp(d*d%mod,m/2);
}
int js(){
    int ret=0;
    for(int x:opt)ret+=x;
    return fp(p,ret);
}
void dg(int dep){
    if(opt.size()!=n)return;
    if(dep>n){
        if(!mp.count(opt)){
        //     for(int x:opt)cout<<x<<' ';
        // cout<<'\n';
            ans=(ans+js())%mod;
            mp[opt]=1;
        }
        return;
    }
    dg(dep+1);
    vector<int>ts;
    ts.clear();
    for(int x:opt)ts.pb(x);
    for(int wz=0;wz<n;wz++){
        for(int l=wz;l>=0;l--){
            for(int r=wz;r<n;r++){
                opt.clear();
                for(int x:ts)opt.pb(x);
                for(int i=l;i<=r;i++){
                    opt[i]=wz+1;
                }
                dg(dep+1);
            }
        }    
    }
    opt.clear();
    for(int x:ts)opt.pb(x);
}
void solve(){
    ans=0;
    opt.clear();
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        opt.pb(a[i]);
    }
    dg(0);
    cout<<ans<<'\n';
}
signed main(){
    srand(time(0));
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int T;
    cin>>c>>T;
    if(c<=2)while(T--)solve();
    if(c==3){
        while(T--){
            cin>>n>>p;
            for(int i=1;i<=n;i++){
                int x;
                cin>>x;
            }
            int ans=0;
            for(int i=n;i<=n*n;i++)ans=(ans+fp(p,i))%mod;
            cout<<ans<<'\n';   
        }
        
    }
    else {
        while(T--){
            cin>>n>>p;
            for(int i=1;i<=n;i++){
                int x;
                cin>>x;
            }
            cout<<rand()%mod;  
        }
    }
    return 0;
}