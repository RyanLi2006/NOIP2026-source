#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5,mod=1e9+7;
int C,t,n,p,a[N],b[N],X[N],res;
bool vis[N];
queue<int> q;
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>C>>t;
    while(t--){
        memset(vis,0,sizeof vis);
        res=0;
        cin>>n>>p;
        int Ha=0;
        X[0]=1;
        for(int i=1;i<=n;i++){
            cin>>a[i],X[i]=X[i-1]*(n+1);
            Ha=Ha*(n+1)+a[i];
        }
        q.push(Ha),vis[Ha]=1;
        while(!q.empty()){
            int u=q.front();
            q.pop();
            int U=u;
            for(int i=n;i>=1;i--){
                b[i]=U%(n+1);
                U/=(n+1);
            }
            for(int x=1;x<=n;x++){
                for(int l=1;l<=x;l++){
                    for(int r=x;r<=n;r++){
                        int tmp=u;
                        for(int i=l;i<=r;i++){
                            tmp-=b[i]*X[n-i];
                            tmp+=x*X[n-i];
                        }
                        if(!vis[tmp]){
                            vis[tmp]=1;
                            q.push(tmp);
                        }
                    }
                }
            }
        }
        for(int i=0;i<X[n];i++){
            if(!vis[i]) continue;
            int U=i,sum=0;
            for(int j=n;j>=1;j--){
                b[j]=U%(n+1);
                U/=(n+1);
                sum+=b[j];
            }
            int te=1;
            for(int i=1;i<=sum;i++){
                te=te*p%mod;
            }
            res=(res+te)%mod;
        }
        cout<<res<<'\n';
    }
    return 0;
}
