#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005;
int c,t,n,p,a[N],dist[55][100005],cnt,ans;
int ccf(int x,int y){
    int u=1;
    while(y!=0){
        if(y&1) u*=x;
        x*=x;
        y>>=1;
    }
    //cout<<u<<endl;
    return u;
}
void dfs(int l,int r,int g){
    if(l==r && g==0){
        for(int i=1;i<=cnt;i++){
            int u=1;
            for(int j=1;j<=n;j++){
                if(dist[i][j]!=a[j]){
                    u=0;
                }
            }
            if(u) return;
        }
        int m=0;
        cnt++;
        for(int i=1;i<=n;i++){
            dist[cnt][i]=a[i];
            m+=a[i];
        }
        ans+=pow(p,m);
        return;
    }
    for(int i=l;i<=r;i++){
        for(int j=i;j<=r;j++){
            if(i==l && j==r && g==0) continue;
            for(int k=i;k<=j;k++){
                int l[55];
                for(int z=i;z<=j;z++){
                    l[z]=a[z];
                }
                for(int z=i;z<=j;z++){
                    a[z]=k;
                }
                dfs(i,j,0);
                for(int z=i;z<=j;z++){
                    a[z]=l[z];

                }
            }
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio();
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int m=0;
        cnt++;
        for(int i=1;i<=n;i++){
            dist[cnt][i]=a[i];
            m+=a[i];
        }
        ans+=ccf(p,m);
        dfs(1,n,1);
        cout<<ans<<endl;
    }
    return 0;
}
