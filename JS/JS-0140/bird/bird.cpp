#include <bits/stdc++.h>
//12:07 finish ,maybe 8 pts ,so bad
//do you know how cute is ymq?
#define mod 1000000007
#define int long long
using namespace std;
const int ymq=10;
vector<int> a,b;
int qq[ymq*ymq],cnt=0,n;
bool vis[1000005];
int has(vector<int> k){
    int ret=0;
    for(int i=1;i<=n;i++) ret=ret*10+k[i];
    return ret;
}
void dfs(vector<int> a,int s){
    for(int p=1;p<=n;p++)
        for(int i=1;i<=p;i++)
            for(int j=p;j<=n;j++){
                for(int x=1;x<=n;x++) b[x]=a[x];
                int st=s;
                for(int x=i;x<=j;x++) st=st-b[x]+p,b[x]=p;
                if(vis[has(b)]) continue;
                vis[has(b)]=true;
                cnt=(cnt+qq[st])%mod;
                dfs(b,st);
            }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;cin>>c>>T;
    while(T--){
        int p,s=0;cin>>n>>p;
        memset(vis,false,sizeof vis);
        a.resize(n+1);
        b.resize(n+1);
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s+=a[i];
        }
        qq[0]=1;
        for(int i=1;i<=n*n;i++)
            qq[i]=(qq[i-1]*p)%mod;
        cnt=qq[s];
        vis[has(a)]=true;
        dfs(a,s);
        cout<<cnt<<endl;
    }
    return 0;
}
