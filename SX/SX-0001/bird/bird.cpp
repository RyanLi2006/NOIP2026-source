#include <bits/stdc++.h>

#define endl "\n"
#define ll long long
#define i128 __int128
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
#define pq priority_queue
#define In(x) freopen(x".in","r",stdin)
#define Out(x) freopen(x".out","w",stdout)
#define File(x) (In(x),Out(x))
using namespace std;
const int mod=1e9+7;
void add(int &a,int b){
    a+=b;
    if(a>=mod) a-=mod;
}
int ksm(int a,int b){
    int res=1;
        while(b){
        if(b&1) res=1ll*res*a%mod;
        b>>=1,a=1ll*a*a%mod;
    }
    return res;
}
namespace Sub1{
    const int N=8;
    int n,p,a[N],b[N],c[N],ans;
    bool check(){
        for(int i=1;i<=n;i++){
            for(int j=i+1;j<=n;j++){
                if(c[i]!=0&&c[j]!=0&&c[i]>=j&&c[j]<=i) return 0;
                if(c[i]==0&&c[j]!=0&&c[j]<=i) return 0;
                if(c[i]!=0&&c[j]==0&&c[i]>=j) return 0;
            }
        }
        return 1;
    }
    bool dfs1(int u){
        if(u==n+1) return check();
        if(b[u]==a[u]){
            bool res;
            c[u]=b[u];
            res=dfs1(u+1);
            if(res) return 1;
            c[u]=0;
            return dfs1(u+1);
        }
        c[u]=b[u];
        return dfs1(u+1);
    }
    void dfs2(int u){
        if(u==n+1){
            if(dfs1(1)){
                int sum=0;
                for(int i=1;i<=n;i++) sum+=b[i];
                add(ans,ksm(p,sum));
            }
            return;
        }
        for(int i=(a[u]!=0);i<=n;i++) b[u]=i,dfs2(u+1);
    }
    void solve(){
        cin>>n>>p,ans=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs2(1);
        cout<<ans<<endl;
    }
}
namespace Sub2{
    const int N=18;
    int n,p,a[N],b[N],ans;
    void dfs(int u){
        if(u==n+1){
            int sum=0;
            for(int i=1;i<=n;i++) sum+=b[i];
            add(ans,ksm(p,sum));
            return;
        }
        for(int i=1;i<=n;i++){
            b[u]=i;
            bool flag=1;
            for(int v=1;v<u;v++){
                if(b[v]>=u&&b[u]<=v){
                    flag=0;
                    break;
                }
            }
            if(flag) dfs(u+1);
        }
    }
    void solve(){
        cin>>n>>p,ans=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs(1);
        cout<<ans<<endl;
    }
}
signed main(){
    File("bird");
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    signed c,T=1;
    cin>>c>>T;
    if(c<=2) while(T--) Sub1::solve();
    else while(T--) Sub2::solve();
    return 0;
}
/*
ulimit -v 512000
ulimit -s 512000
g++ -std=c++14 -O2 -static -Wall -Wextra bird.cpp -o bird
time ./bird
diff -ZB bird1.out bird1.ans
diff -ZB bird2.out bird2.ans
diff -ZB bird3.out bird3.ans
diff -ZB bird4.out bird4.ans
diff -ZB bird5.out bird5.ans
diff -ZB bird6.out bird6.ans
diff -ZB bird7.out bird7.ans
diff -ZB bird8.out bird8.ans
diff -ZB bird9.out bird9.ans
diff -ZB bird10.out bird10.ans
*/