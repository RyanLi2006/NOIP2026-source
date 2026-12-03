#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5e3+5,MOD=1e9+7;
int n,p,a[N],s[N],l[N],r[N],id[N],vis[N],gaol[N],hk[N],ans;
vector<int> s0;

int qpow(int a,int p){
    int res=1;
    while(p){
        if (p&1)    res=a*res%MOD;
        a=a*a%MOD;
        p>>=1;
    }
    return res;
}

bool cmp(int x,int y){
    if (vis[x]!=x&&vis[y]==y)   return 1;
    else if (vis[y]!=y&&vis[x]==x)  return 0;
    int cntx=0,cnty=0;
    for (int i=l[x];i<=r[x];i++)    if (s[i]!=x)    cntx++;
    for (int i=l[y];i<=r[y];i++)    if (s[i]!=y)    cnty++;
    if (cntx==cnty) return r[x]-l[x]+1>r[y]-l[y]+1;
    return cntx>cnty;
}
bool qwq[N];
bool ck(int x){
    if (x>n){
        for (int i=1;i<=n;i++){
            int x=id[i];
            if (!gaol[x]||!hk[x])   continue;
            // cout<<x<<" "<<l[x]<<" "<<r[x]<<"\n";
            for (int j=l[x];j<=r[x];j++){
                vis[j]=x;
            }
        }

        for (int i=1;i<=n;i++){
            if (vis[i]!=s[i])    return 0;
        }
        return 1;
    }
    for (int i=1;i<=n;i++){
        if (qwq[i]) continue;
        id[x]=i;qwq[i]=1;
        bool flag=ck(x+1);
        id[x]=0;qwq[i]=0;
        if (flag)   return 1;
    }
    return 0;
}
void dfs(int x){
    if (x>n){
        // s[1]=1,s[2]=1,s[3]=2;
        for (int i=1;i<=n;i++){
            l[i]=r[i]=id[i]=i;vis[i]=a[i];gaol[i]=0;
            hk[i]=1;
        }
        int sum=0;
        bool flag=1;
        for (int i=1;i<=n;i++){
            // if (a[i]==s[i]||s[i]==0) continue;
           if (a[i]!=s[i])  flag=0;
            sum+=s[i];
            gaol[s[i]]=1;
            l[s[i]]=min(l[s[i]],i);
            r[s[i]]=max(r[s[i]],i);
        }
        // for (int i=1;i<=n;i++){
        //     if (a[i]!=s[i]) hk[a[i]]=1,hk[s[i]]=1;
        // }
        if (flag){
            ans=(ans+qpow(p,sum)%MOD)%MOD;
            return ;
        }
        // sort(id+1,id+n+1,cmp);
        if (ck(1)){
        // cout<<p<<"\n";
        sum=0;
        for (int i=1;i<=n;i++)  sum+=s[i];
        // cout<<vis[i]<<" ";
        // cout<<"\n";
        ans=(ans+qpow(p,sum)%MOD)%MOD;return ;}
        for (int i=1;i<=n;i++)  hk[i]=0;
        for (int i=1;i<=n;i++){
            if (a[i]!=s[i]) hk[a[i]]=1,hk[s[i]]=1;
        }
        if (ck(1)){
        // cout<<p<<"\n";
        sum=0;
        for (int i=1;i<=n;i++)  sum+=s[i];
        // cout<<vis[i]<<" ";
        // cout<<"\n";
        ans=(ans+qpow(p,sum)%MOD)%MOD;return ;
        }
        return ;
    }
    for (int i=0;i<=n;i++){
        if (i==0&&a[x]!=0)  continue;
        s[x]=i;
        dfs(x+1);
        s[x]=0;
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T;cin>>c>>T;
    while(T--){
        cin>>n>>p;
        for (int i=1;i<=n;i++){
            cin>>a[i];
        }ans=0;
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}