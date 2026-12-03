#include<bits/stdc++.h>
using namespace std;
int a[106],b[106],n,xu[106],l[106],r[106],xian,js[106];
long long po[106];
bool t[1000006],pd[106];
const int mod=1e9+7;
int zhuan(int *xx)
{
    int ans=0;
    for(int i=1;i<=n;i++) ans=ans*7+xx[i];
    return ans;
}
void dfs(int sd)
{
    if(sd==xian+1)
    {
        for(int i=1;i<=n;i++) b[i]=a[i];
        for(int i=1;i<=xian;i++)
            if(xu[i])
            {
                for(int j=l[i];j<=r[i];j++) b[j]=xu[i];
            }
        t[zhuan(b)]=1;
        return;
    }
    for(int i=1;i<=n;i++)
        if(!pd[i])
        {
            pd[i]=1,xu[sd]=i;
            for(int j=1;j<=i;j++)
                for(int k=i;k<=n;k++)
                    l[sd]=j,r[sd]=k,dfs(sd+1);
            pd[i]=0;
        }
}
void solve()
{
    memset(t,0,sizeof(t));
    int p;
    cin>>n>>p;
    po[0]=1;
    for(int i=1;i<=100;i++) po[i]=po[i-1]*p%mod;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(xian=0;xian<=10;xian++) dfs(1);
    long long ans=0;
    for(int i=0;i<=1000000;i++)
    {
        if(t[i])
        {
            int h=0,shu=i;
            for(int j=1;j<=n;j++)
            {
                //cout<<shu%7<<' ';
                h+=shu%7,shu/=7;
            }
            ans+=po[h],js[h]++;
            if(ans>=mod) ans-=mod;
            //cout<<'\n';
        }
    }
    // for(int i=1;i<=20;i++) cout<<js[i]<<' ';
    // cout<<endl;
    cout<<ans<<'\n';
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) solve();
    return 0;
}