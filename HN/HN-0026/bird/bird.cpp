#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e3+10;
const int mod=1e9+7;
const int N=16;
int n,p,a[MAXN];
int f[(1<<N)+5];
void add(int &x,int y){x+=y;if(x>=mod) x-=mod;}
map<vector<int>,int>mp;
void dfs(vector<int>vt){
    mp[vt]=1;

    for(int k=1;k<=n;k++){
        for(int i=1;i<=n;i++){
            vector<int>v=vt;
            for(int j=i;j<=n;j++){
                v[j-1]=k;
                if(i<=k&&k<=j){
                    if(mp.find(v)==mp.end()) dfs(v);
                }
            }
        }
    }
}
int ksm(int a,int b){
    int num=1;
    while(b){
        if(b&1) num=1ll*num*a%mod;
        a=1ll*a*a%mod;b>>=1;
    }return num;
}
int w[MAXN],pw[MAXN];
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL),cout.tie(NULL);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;cin>>c>>T;
    while(T--){
        cin>>n>>p;pw[0]=1;
        for(int i=1;i<=n*n;i++) pw[i]=1ll*pw[i-1]*p%mod; 
        for(int i=1;i<=n;i++) cin>>a[i];
        if(n<=6){
            mp.clear();
            vector<int>vt;int rs=0;
            for(int i=1;i<=n;i++) vt.push_back(a[i]);
            dfs(vt);
            for(auto [x,y]:mp){
                int s=0;
                for(int i=0;i<n;i++) s+=x[i];
                add(rs,ksm(p,s));
            }cout<<rs<<'\n';
            continue;
        }else{
            f[0]=1;
            for(int S=0;S<(1<<n);S++){
                for(int l=0;l<n;l++){
                    int T=0;
                    if(S>>l&1) continue;
                    vector<int>vt;
                    int cnt=0;
                    for(int r=l;r<n;r++){
                        T|=(1<<r);
                        if(S>>r&1^1){
                            vt.push_back(r);
                            ++cnt;int val=0;
                            for(int x:vt) add(val,pw[cnt*(x+1)]);
                            if((S&T)||(T>S)) add(f[S|T],1ll*f[S]*val%mod);
                            // else if(T>S) add(f[S])
                        }
                    }
                }
            }int rs=0;
            for(int i=0;i<(1<<n);i++){
                add(rs,f[i]);
                // cout<<f[i]<<'\n';
            }
            if(c==3) cout<<f[(1<<n)-1]<<'\n';
            else cout<<rs<<'\n';
        }
    }
    return 0;
}