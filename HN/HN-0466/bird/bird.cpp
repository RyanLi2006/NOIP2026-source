#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,p,a[10],b[10],flag2[11],flag[4][4][4],mod=1e9+7,ans,idx;
vector<int> xs;
struct cz
{
    int l;
    int r;
    int x;
};
cz czs[11];
int qim(int aa,int bb)
{
    int ans=1;
    while(bb)
    {
        if(bb%2) ans=(ans*aa)%mod;
        aa=(aa*aa)%mod;
        bb/=2;
    }
    return ans;
}
void dfs(int u,int lst)
{
    for(int i=1;i<=n;i++) b[i]=a[i];
    for(int i=0;i<xs.size();i++)
    {
        for(int j=czs[xs[i]].l;j<=czs[xs[i]].r;j++) b[j]=czs[xs[i]].x;
    }
    flag[b[1]][b[2]][b[3]]=1;
    if(u==idx+1) return;
    for(int i=1;i<=idx;i++)
    {
        if(flag2[i]||lst==czs[i].x) continue;
        flag2[i]=1;
        xs.push_back(i);
        dfs(u+1,czs[i].x);
        xs.pop_back();
        flag2[i]=0;
    }
    return;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        memset(flag,0,sizeof flag);
        cin>>n>>p;
        if(n<=3)
        {
            ans=0;
            idx=0;
            memset(a,0,sizeof a);
            for(int i=1;i<=n;i++) cin>>a[i];
            for(int i=1;i<=n;i++)
            {
                for(int l=1;l<=i;l++)
                {

                    for(int r=i;r<=n;r++)
                    {
                        czs[++idx].x=i;
                        czs[idx].l=l;
                        czs[idx].r=r;
                    }
                }
            }
            dfs(1,0);
            for(int i=0;i<=n;i++)
            {
                for(int j=0;j<=n;j++)
                {

                    for(int k=0;k<=n;k++)
                    {
                        if(flag[i][j][k]) ans=(ans+qim(p,i+j+k))%mod;
                    }
                }
            }
            cout<<ans<<"\n";
        }
        else cout<<"C*F can fly\n";
    }
}
