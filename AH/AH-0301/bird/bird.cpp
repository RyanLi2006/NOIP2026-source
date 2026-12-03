#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t,n,p,ans,a[7];
bool f[7];
set<int> s;
int poww(int a,int b){
    int ans=1;
    while(b){
        if(b&1) (ans*=a)%=mod;
        (a*=a)%=mod;
        b>>=1;
    }
    return ans;
}
void dfs(int now){
    if(now==n+1){
        int tmp=0,sum=0;
        for(int i=1;i<=n;i++) tmp=tmp*131+a[i],sum+=a[i];
        if(!s.count(tmp)) ans+=poww(p,sum),s.insert(tmp);
        return;
    }
    int tmp[7];
    for(int x=1;x<=n;x++){
        if(f[x]) continue;
        f[x]=true;
        dfs(now+1);
        for(int i=1;i<=n;i++) tmp[i]=a[i];
        for(int l=x;l;l--){
            a[l]=x;
            for(int r=x;r<=n;r++){
                a[r]=x;
                dfs(now+1);
            }
            for(int r=n;r>x;r--) a[r]=tmp[r];
        }
        for(int i=1;i<=n;i++) a[i]=tmp[i];
        f[x]=false;
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        ans=0;
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}
