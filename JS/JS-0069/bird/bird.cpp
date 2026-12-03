#include<bits/stdc++.h>
#define int long long
#define mod 1000000007
#define N 5005
using namespace std;
inline void Mod(int &a,int b){
    a+=b;
    if(a>=mod) a-=mod;
}
int n,p,a[N];
inline int qpow(int a,int n){
    int ans=1;
    while(n){
        if(n&1) ans=ans*a%mod;
        a=a*a%mod,n>>=1;
    }
    return ans;
}
int eq[20],Or[20][20];
namespace bf{
    map<int,int> vis,sm;
    vector<vector<int>> v;
    int id[10],l[10],r[10],tmp[10];
    int hsh(){
        int ans=0;
        for(int i=1;i<=n;i++) ans=ans*10+tmp[i];
        return ans;
    }
    int qsum(){
        int s=0;
        for(int i=1;i<=n;i++) s+=tmp[i];
        return s;
    }
    void dfs(int now,int lim){
        if(now==lim){
            for(int i=1;i<=n;i++) tmp[i]=a[i];
            for(int i=1;i<=n;i++){
                for(int j=l[id[i]];j<=r[id[i]];j++){
                    tmp[j]=id[i];
                }
            }
            if(!vis.count(hsh())){
                vis[hsh()]=1,sm[qsum()]++;
                // cout<<hsh()<<endl;
            }
            return;
        }
        for(int a=1;a<=id[now];a++){
            for(int b=id[now];b<=n;b++){
                l[id[now]]=a;
                r[id[now]]=b;
                dfs(now+1,lim);
            }
        }
    }
    void solve(){
        vis.clear();
        sm.clear();
        for(int i=1;i<=n;i++) id[i]=i;
        do{
            for(int i=1;i<=n+1;i++){

            memset(l,0,sizeof(l));
            memset(r,0,sizeof(l));
            dfs(1,i);
            }
        }while(next_permutation(id+1,id+n+1));
        int ans=0;
        for(int i=0;i<=n*n;i++){
            ans+=qpow(p,i)*sm[i]%mod;
            ans%=mod;
        }
        // cout<<"res = ";
        cout<<ans<<'\n';
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    // ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int c,t;
cin>>c>>t;
for(int i=1;i<=16;i++) for(int j=i;j<=16;j++){
    int s=0;
    for(int k=i;k<=j;k++) s|=(1<<(k-1));
    Or[i][j]=s;
}
while(t--){
    memset(eq,0,sizeof(eq));
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i],(eq[a[i]]|=(1<<(i-1)));
    bf::solve();
}
    return 0;
}