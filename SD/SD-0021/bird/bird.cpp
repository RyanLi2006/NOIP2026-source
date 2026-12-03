#include<iostream>
#include<cstdio>
#include<cstring>
#define endl '\n'
using namespace std;

const int MAXN=5e3+10,mod=1e9+7;

void add(int &a,int b){a+=b;(a>=mod)&&(a-=mod);return;}

int n,p,f[MAXN][MAXN],g[MAXN],a[MAXN],b[MAXN],l[MAXN],r[MAXN],ll[MAXN],rr[MAXN],vis[MAXN],cnt[MAXN],id[MAXN],pw[MAXN],ans,vis1[MAXN];

void ck(){
    for(int i=0;i<=n;i++) cnt[i]=0,vis[i]=0;
    for(int i=1;i<=n;i++) l[i]=0,r[i]=n;
    bool flag=0;
    int num=0;
    for(int i=1;i<=n;i++) for(int j=i+1;j<=n;j++) if(b[i]==b[j]){
        for(int k=i+1;k<j;k++) l[k]=max(l[k],i+1),r[k]=min(r[k],j-1);
        break;
    }
    // for(int i=1;i<=n;i++) cout<<l[i]<<' '<<r[i]<<endl;
    for(int i=1;i<=n;i++) if(b[i]==a[i]) id[num++]=i;
    for(int s=0;s<(1<<num);s++){
        for(int i=1;i<=n;i++) vis1[i]=0;
        for(int i=0;i<num;i++) vis[id[i]]=(s>>i&1)?1:0,vis1[id[i]]=(s>>i&1)?1:0;
        for(int i=1;i<=n;i++) ll[i]=0,rr[i]=n;
        for(int i=1;i<=n;i++) if(vis1[i]){
            for(int j=1;j<i;j++) rr[j]=min(rr[j],i-1);
            for(int j=i+1;j<=n;j++) ll[j]=max(ll[j],i+1);
        }
        bool ff=1;
        for(int i=1;i<=n;i++){
            if(b[i]==i) continue;
            if(b[i]<i) for(int j=b[i];j<i;j++) rr[j]=min(rr[j],i-1);
            else for(int j=i+1;j<=b[i];j++) ll[j]=max(ll[j],i+1);
        }
        for(int i=1;i<=n;i++) if(!vis1[i]){
            int L=max(l[i],ll[i]),R=min(r[i],rr[i]);
            if(L<=b[i]&&b[i]<=R);
            else ff=0;
            // cout<<l[i]<<' '<<r[i]<<endl;
        }
        // cout<<endl;
        if(ff){flag=1;break;}
    }
    if(flag){
        // cout<<'!';
        // for(int i=1;i<=n;i++) cout<<b[i]<<' ';cout<<endl;
        int s=0;
        for(int i=1;i<=n;i++) s+=b[i];
        add(ans,pw[s]);
    }
    return;
}

void dfs(int now){
    if(now>n){ck();return;}
    if(a[now]==0) b[now]=0,dfs(now+1);
    for(int i=1;i<=n;i++) b[now]=i,dfs(now+1);
    return;
}

// int f[20][1<<20];

void mian(){
    // cin>>n>>p;
    // for(int i=1;i<=n;i++) cin>>a[i];
    // f[0][0]=1;f[1][1]=p;
    // for(int i=2;i<=n;i++) for(int v=1;v<i;v++){
        
    // }
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    ans=0;
    pw[0]=1;
    for(int i=1;i<=n*n+10;i++) pw[i]=1ll*pw[i-1]*p%mod;
    dfs(1);
    cout<<ans<<endl;
    return;
}

// void mian1(){
//     cin>>n>>p;
//     for(int i=1;i<=n;i++) cin>>a[i];
//     ans=0;
//     pw[0]=1;
//     for(int i=1;i<=n*n+10;i++) pw[i]=1ll*pw[i-1]*p%mod;
//     memset(f,0,sizeof(f));
//     f[0][(1<<n)-1]=1;
//     for(int i=1;i<=n;i++) for(int s=0;s<(1<<n);s++) if(f[i-1][s]){
//         int v=f[i-1][s];
//         for(int j=1;j<=n;j++){
//             if(s>>j-1&1){
//                 int t=s;
                
//             }
//         }
//     }
// }

int main(){
    freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;cin>>c>>t;
    while(t--) mian();
    return 0;
}