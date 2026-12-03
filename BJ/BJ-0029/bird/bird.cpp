#include <iostream>
using namespace std;
const long long mod=1000000007;
const int MAXN=5005;
int C,t,n,a[MAXN],b[MAXN],ans,s,lst;
long long p,dp[MAXN][MAXN],cf[MAXN*MAXN];
bool flg,c[MAXN],o,k[MAXN][MAXN],cx[MAXN];
void dfs(int id){
    if(id==n+1){
        for(int i = n;i >= 1;i--){
            for(int j = i;j <= n;j++){
                for(int l = 0;l <= n;l++) cx[l]=0;
                for(int l = i;l <= j;l++){
                    if(!b[l]){
                        o=0;
                        break;
                    }
                    if(cx[b[l]]) continue;
                    cx[b[l]]=1;
                    if(l!=i) o=k[i][l-1];
                    else o=1;
                    lst=l;
                    for(int p = l+1;p <= j;p++){
                        if(b[p]==b[l]){
                            if(lst<p-1) o&=k[lst+1][p-1];
                            lst=p;
                        }
                    }
                    if(b[j]!=b[l]) o&=k[lst+1][j];
                }
                k[i][j]=o;
            }
        }
        for(int i = 0;i < (1<<n);i++){
            o=1;
            lst=0;
            for(int j = 1;j <= n;j++){
                c[j]=(i>>(j-1))&1;
                if(!c[j] && a[j]!=b[j]){
                    o=0;
                    break;
                }
                if(j>1 && !c[j] && c[j-1]){
                    if(!k[lst+1][j-1]){
                        o=0;
                        break;
                    }
                }
                if(!c[j]) lst=j;
            }
            if(o){
                s=0;
                for(int j = 1;j <= n;j++) s+=b[j];
                ans=(ans+cf[s])%mod;
                break;
            }
        }
        return ;
    }
    for(int i = 0;i <= n;i++){
        b[id]=i;
        dfs(id+1);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> C >> t;
    while(t--){
        cin >> n >> p;
        cf[0]=1;
        for(int i = 1;i <= n*n;i++) cf[i]=cf[i-1]*p%mod;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        if(C<=2){
            ans=0;
            dfs(1);
        }
        cout << ans << "\n";
    }
    return 0;
}
