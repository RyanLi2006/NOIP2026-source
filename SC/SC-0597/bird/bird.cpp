#include<bits/stdc++.h>
using namespace std;
const int N=10,pp=1e9+7;
int c,t,n,p,a[N],vis[200000],tmpp[N];
long long ans=0;
void dfs(int x){
    if(vis[x]) return;
    vis[x]=1;
    int xx=x;
    int tmp[n+1];
    for(int i=1;i<=n;i++){
        tmp[i]=xx%(n+1);
        xx/=(n+1);
    }
    int t=0;
    for(int i=1;i<=n;i++) t+=tmp[i];
    long long s=1;
    while(t--){
        (s*=p)%=pp;
    }
    (ans+=s)%=pp;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            for(int k=i;k<=n;k++){
                for(int l=1;l<=n;l++) tmpp[l]=tmp[l];
                for(int l=j;l<=k;l++) tmpp[l]=i;
                int xx=0;
                for(int l=n;l>=1;l--) xx*=n+1,xx+=tmpp[l];
                dfs(xx);
            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> p,ans=0;
        for(int i=0;i<200000;i++) vis[i]=0;
        for(int i=1;i<=n;i++) cin >> a[i];
        int x=0;
        for(int i=n;i>=1;i--) x*=n+1,x+=a[i];
        dfs(x);
        cout << ans << "\n";
    }
    return 0;
}