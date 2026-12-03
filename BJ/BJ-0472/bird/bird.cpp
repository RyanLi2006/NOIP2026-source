#include <bits/stdc++.h>
using namespace std;
#define M 1000000007
#define int long long
int a[10]; int cnt=0;
int N;
struct XL{
    int a[10];
    bool operator<(const XL&x) const{
        for (int i=1; i<=N; i++){
            if (a[i]<x.a[i]) return 1;

            if (a[i]>x.a[i]) return 0;
        }
        return 0;
    }
};
map <XL,int> vis;
int dp[5010][5010],pw[5010*5010],ppw[5010*5010],ans[5010];
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T; cin>>c>>T;
    while (T--){
        int n,p; cin>>n>>p; N=n;
        if (n<=6){
            queue <XL> q; vis.clear();
            XL s; for (int i=1; i<=N; i++) cin>>s.a[i];
            q.push(s); vis[s]=1;
            while (q.size()){
                XL tmp=q.front(); q.pop();
                for (int l=1; l<=N; l++){
                    for (int r=l;  r<=N; r++){
                        for (int x=l; x<=r; x++){
                            XL tmp2=tmp;
                            for(int p=l; p<=r; p++) tmp2.a[p]=x;
                            if (!vis[tmp2]) {
                                    vis[tmp2]=1;
                            q.push(tmp2);
                            }
                        }
                    }
                }
            }
            int ans=0;
            for (auto x:vis){
                int s=1;
                for (int i=1; i<=N; i++){
                    for (int j=1; j<=x.first.a[i]; j++) s=s*p%M;
                }
                ans=(ans+s)%M;
            }
            cout<<ans<<"\n";
        }
        else{
                for (int i=1; i<=n; i++) cin>>N;
            pw[0]=1;
            for (int i=1; i<=n*n; i++) pw[i]=pw[i-1]*p%M,ppw[i]=(ppw[i-1]+pw[i])%M;

            for (int j=0; j<=n; j++) dp[0][j]=1;
            for (int i=1; i<=n; i++){
                for (int j=0; j<=n; j++){
                    dp[i][j]=dp[i-1][0]*ppw[i-1]%M;
                    int v=0;
                    for (int k=1; k<=i; k++){
                        v=(v+dp[i-k][j]*pw[(i-k)*k]%M*dp[k-1][i-k])%M;
                    }
                    dp[i][j]=(dp[i][j]+v*(ppw[i+j]-ppw[i-1]+M))%M;
                //cout<<i<<" "
                //<<j<<" "<<dp[i][j]<<"\n";
                }
            }
            ans[0]=1;
            for (int i=1; i<=n; i++){
                ans[i]=dp[i][0];
                for (int j=i-1; j>=0; j--){
                    ans[i]=(ans[i]+ans[j]*dp[i-j-1][0]%M*pw[(j+1)*(i-j-1)])%M;
                }
            }
            cout<<ans[n]<<"\n";
        }
    }


}
