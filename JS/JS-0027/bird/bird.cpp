#include <bits/stdc++.h>
using namespace std;
const int mod=1000000007;
int arr[7];
int a2[7];
int n;
int mi[44];
int ans;
void Add(int &a,int b){
    a+=b;
    if(a>=mod)a-=mod;
}
bool flg[119999];
void Dfs(int dep){
    if(dep==n+1){
        bool ok=1;
        for(int i=1;i<n;i++)for(int j=i+1;j<=n;j++)if(arr[i]>=j&&arr[j]<=i||arr[i]==0&&arr[j]<=i&&arr[j]>=1){
            ok=0;
            break;
        }
        if(ok){
            int hsh=0,m=1;
            for(int i=1;i<=n;i++){
                int nw=(arr[i]==0?a2[i]:arr[i]);
                hsh+=nw*m;
                m*=n+1;
            }
            flg[hsh]=1;
        }
        return;
    }
    for(int i=0;i<=n;i++){
        arr[dep]=i;
        Dfs(dep+1);
        arr[dep]=0;
    }
}
void slv(){
    cin>>n;
    int p;
    cin>>p;
    mi[0]=1;
    for(int i=1;i<44;i++)mi[i]=1ull*mi[i-1]*p%mod;
    ans=0;
    for(int i=1;i<=n;i++)cin>>a2[i];
    memset(arr,0,sizeof(arr));
    memset(flg,0,sizeof(flg));
    Dfs(1);
    int m=1;
    for(int i=1;i<=n;i++)m*=n+1;
    for(int i=0;i<m;i++)if(flg[i]){
        int j=i;
        int sm=0;
        for(int k=1;k<=n;k++){
            sm+=j%(n+1);
            // cout<<j%(n+1)<<' ';
            j/=n+1;
        }
        // cout<<'\n';
        Add(ans,mi[sm]);
    }
    cout<<ans<<'\n';
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,tc;
    cin>>c>>tc;
    if(c<=2)while(tc--)slv();
    return 0;
}