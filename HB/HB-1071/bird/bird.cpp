#include<bits/stdc++.h>
using namespace std;
long long t,n,m,a[200005],b[5005],c[5005],o,ans;
void dfs(long long wz,long long s,bool fre,long long fres)
{
    if(wz>n)
    {
        ans=(ans+a[s])%1000000007;
        return;
    }
    if(wz==c[o])
    {
        o--;
    }
    if(o==0)
    {
        dfs(wz+1,s+b[wz],1,fres);
    }
    if(fre==1)
    {
        for(long long i=fres;i<=wz;i++)
        {
            if(o==0&&i==b[wz])
            {
                continue;
            }
            dfs(wz+1,s+i,1,i);
        }
    }
    else
    {
        dfs(wz+1,s+wz,1,wz);
    }
    for(long long i=wz+1;i<=c[o];i++)
    {
        c[++o]=i;
        dfs(wz+1,s+i,0,wz);
        o--;
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>t;
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        o=0;
        c[o]=n;
        a[1]=m;
        for(long long i=1;i<=n;i++)
        {
            cin>>b[i];
        }
        for(long long i=2;i<=n*n;i++)
        {
            a[i]=(a[i-1]*m)%1000000007;
        }
        dfs(1,0,1,1);
    }
    return 0;
}
