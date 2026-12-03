#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2005;
const int mod=1e9+7;
int n,p;
int a[N],dp[20][100005];
bool vis[1000005];
int b[1000005][7];
int get_id(){
    int res=0;
    for(int i=1;i<=n;i++){
        res=res*(n+1)+a[i];
    }return res;
}

long long ksm(int x,int y){
    long long ans=1,base=x;
    while(y){
        if(y&1)ans*=base;
        base*=base;
        ans%=mod;
        base%=mod;
        y/=2;
    }
    return ans;
}
long long get_ans(){
    long long res=1;
    int sum=0;
    for(int i=1;i<=n;i++)sum+=a[i];
    res=ksm(p,sum);
    return res;
}
int c,T;
long long ans=0;
void dfs(int dep){
    if(vis[get_id()])return ;
    vis[get_id()]=1;
    ans=(ans+get_ans())%mod;
    for(int i=1;i<=n;i++)b[dep][i]=a[i];
    for(int col=1;col<=n;col++){
        for(int i=col;i;i--){
            a[i]=col;
            for(int j=col;j<=n;j++){
                a[j]=col;
                dfs(dep+1);
            }
            for(int j=col;j<=n;j++){
                a[j]=b[dep][j];
            }
        }
        for(int i=1;i<=n;i++)a[i]=b[dep][i];
    }
    return ;
}
void solve(){
    cin >> n >> p;
    for(int i=1;i<=n;i++){
        cin >> a[i];
    }
    if(n<=6){
        memset(vis,0,sizeof vis);
        ans=0;
        dfs(0);
        cout << ans << '\n';
        return ;
    }
    return ;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> c >> T;
    while(T--)solve();
    return 0;
}
/*
我能拿到220吗/?
不能
争不动了/ll
T_T

*/
