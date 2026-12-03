#include<bits/stdc++.h>
using namespace std;
const int kMaxN=5010,kMaxL=1e7+3,kM=1e9+7;
int c,t,n,p,a[kMaxN],z[kMaxN],top,maxx;
long long ans;
bool vis[kMaxL];
long long P(long long x,long long y){
    long long tmp=1;
    for(long long i=1;i<=y;i<<=1){
        if(i&y) tmp=tmp*x%kM;
        x=x*x%kM;
    }
    return tmp;
}
long long G(){
    if(p==1) return 1;
    long long tot=0;
    for(int i=1;i<=n;i++) tot+=z[i];
    return P(p,tot);
}
void F(){
    int znw=0;
    for(int i=1;i<=n;i++) znw=znw*10+z[i];
    if(vis[znw]) return;
    vis[znw]=1;
    maxx=max(maxx,znw);
    ans=(ans+G())%kM;
    int lst[n+2];
    for(int i=1;i<=n;i++) lst[i]=z[i];
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            for(int k=j;k<=n;k++){
                z[k]=i;
                if(k>=i) F();
            }
            for(int k=j;k<=n;k++) z[k]=lst[k];
        }
    }
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    for(cin>>c>>t;t;t--){
        cin>>n>>p;
        int nw=0;
        maxx=ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            nw=nw*10+a[i];
            z[i]=a[i];
        }
        F();
        cout<<ans<<'\n';
        fill(vis,vis+maxx+2,0);
    }
    return 0;
}