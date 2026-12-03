#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=1e5+5;

int a[MAXN],n,m,p,vis[MAXN],bj[MAXN],b[MAXN];
int tot;

int pow(int x,int y){
    int ans=0;
    for(int i=1;i<=y;i++){
        ans*=x;
    }
    return ans;
}

void dfs(){
    if(tot>=100000)return; tot++;
    int bas=1,xx=0;
    for(int i=1;i<=n;i++){
        xx+=a[i]*bas;
        bas*=n;
    }
    int cnt=0;
    for(int i=1;i<=n;i++){
        cnt+=a[i];
    }
    bj[pow(p,cnt)]=1;
    if(vis[xx])return;
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int x=l;x<=r;x++){
                for(int i=l;i<=r;i++){
                    b[i]=a[i];
                    a[i]=x;
                }
                dfs();
                for(int i=l;i<=r;i++){
                    a[i]=b[i];
                }
            }
        }
    }
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,t; cin >> c >> t;
    while(t--){
        cin >> n >> p;
        for(int i=1;i<=n;i++){
            cin >> a[i];
        }
        int ans=0;
        dfs();
        for(int i=1;i<=n;i++){
            ans+=bj[i];
        }
        cout << ans << "\n";
    }
    return 0;
}