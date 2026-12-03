#include <bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
    ll x=0; char ch; bool f=0;
    while(((ch=getchar())<'0'||ch>'9')&&ch!='-') ;
    if(ch=='-') f=1;
    else x=(ch^48);
    while((ch=getchar())>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48);
    return f?-x:x;
}
const int N=5005+55,mod=1e9+7;
int n;
ll p,a[N];
ll f[N][N],ans[N],F[N][N],g[N],h[N];
inline void ad(ll &x,ll y){
    x=(x+y)%mod;
}
ll pw[N*N];
int s1[N];
namespace solve1{
    ll ans=0;
    map<vector<int>,int> mp;
    queue<vector<int> > q;
    void solve(){
        ans=0;
        vector<vector<int> > q; q.clear();
        mp.clear();
        vector<int> st; st.clear();
        for(int i=1;i<=n;i++){
            st.push_back(a[i]);
        }
        q.push_back(st); mp[st]=1;
        int ps=0;
        while(ps<q.size()){
            st=q[ps]; ps++;
            for(int i=0;i<n;i++){
                for(int y=i+1;y<=n;y++){
                    vector<int> nw=st;
                    for(int j=i;j<y;j++) nw[j]=y;
                    if(mp.find(nw)==mp.end()){
                        mp[nw]=1; q.push_back(nw);
                    }
                    for(int j=y;j<n;j++){
                        nw[j]=y;
                        if(mp.find(nw)==mp.end()){
                            mp[nw]=1; q.push_back(nw);
                        }
                    }
                }
            }
        }
        ans=0;
        for(int i=0;i<q.size();i++){
            int s1=0;
            for(int j=0;j<n;j++) s1=s1+q[i][j];
            // for(int j=0;j<n;j++) cout<<q[i][j]<<" "; puts("");
            ad(ans,pw[s1]);
        }
        printf("%lld\n",(ans%mod+mod)%mod);
    }
}
namespace solve2{
    void solve(){
        
    }
}
void solve(){
    n=read(),p=read();
    pw[0]=1;
    for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
    for(int i=1;i<=n;i++) a[i]=read(),s1[i]=s1[i-1]+(a[i]==a[i-1]);
    for(int i=0;i<=n+1;i++){
        for(int j=0;j<=n+1;j++){
            f[i][j]=0;
            F[i][j]=0;
        }
        ans[i]=0;
    }
    for(int i=0;i<=n;i++) f[i+1][i]=1;
    if(n<=6){
        solve1::solve();
        return;
    }
    for(int l=n;l>=1;l--){
        for(int r=l;r<=n;r++){
            if(l==r){
                ad(f[l][r],pw[l]);
                continue;
            }
            for(int y=l;y<=r;y++){
                ad(f[l][r],f[l][r-1]*pw[y]);
                ad(f[l][r],f[l+1][r]*pw[y]);
            }
            for(int t1=l;t1<r;t1++){
                for(int t2=l+1;t2<=r;t2++){
                    ad(f[l][r],-f[l+1][r-1]*pw[t1]%mod*pw[t2]);
                }
            }
            // for(int k=l;k<=r;k++){
                
            // }
            // cout<<l<<"~"<<r<<": "<<f[l][r]<<" "<<F[l][r]<<"!!\n";
        }
    }
    ans[0]=1;
    for(int i=1;i<=n;i++){
        ad(ans[i],ans[i-1]*pw[a[i]]);
        for(int j=2;j<=i;j++){
            ad(ans[i],ans[j-2]*pw[a[j-1]]%mod*f[j][i]);
        }
        ad(ans[i],f[1][i]);
    }
    printf("%lld\n",(ans[n]%mod+mod)%mod);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c=read(),T=read();
    while(T--) solve();
    return 0;
}
/*
17:17
kao lv check,huo zhe wei yi sheng cheng fang shi
17:19
dao zhe ran

9:45
mei ci wu jiao,huo bao han

bao li dp f[l][r] biao shi qu jian nei bu \sum p^S
9:52
10:05
huan ge fang xiang
mei ge yuan su
10:25
ran ji xiao qu jian
10:38
tuo pu
kan cheng ding xiang
mei ge a[i]==b[i],dou bei fu gai
[i,x] huo [x,i]
mei ju qi dian

Bxing zhi:
pou cheng ruo gan tiao lian

*/