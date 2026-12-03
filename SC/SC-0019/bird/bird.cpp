#include<bits/stdc++.h>
#define int long long
using namespace std;

static constexpr const int Mod=1e9+7;
int cid,T,n,p,a[5001],f[1<<16|1][257],Pw[25000001];
set<array<int,16>>S;

void dfs(int u,int v,int w,int x,int y,int z,int u1,int u2,int u3,int u4,int u5,int u6,int u7,int u8,int u9,int u10)
{
    if(S.count({u,v,w,x,y,z,u1,u2,u3,u4,u5,u6,u7,u8,u9,u10}))
        return;
    S.insert({u,v,w,x,y,z,u1,u2,u3,u4,u5,u6,u7,u8,u9,u10});
    for(int l=1;l<=n;l++)
        for(int r=l;r<=n;r++)
            for(int k=l;k<=r;k++)
            {
                for(int t=l;t<=r;t++)
                    a[t]=k;
                dfs(a[1],a[2],a[3],a[4],a[5],a[6],a[7],a[8],a[9],a[10],a[11],a[12],a[13],a[14],a[15],a[16]);
                a[1]=u;
                a[2]=v;
                a[3]=w;
                a[4]=x;
                a[5]=y;
                a[6]=z;
                a[7]=u1;
                a[8]=u2;
                a[9]=u3;
                a[10]=u4;
                a[11]=u5;
                a[12]=u6;
                a[13]=u7;
                a[14]=u8;
                a[15]=u9;
                a[16]=u10;
            }
}

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>cid>>T;
    while(T--)
    {
        cin>>n>>p;
        int s=0;
        Pw[0]=1;
        for(int i=1;i<=n*n;i++)
            Pw[i]=Pw[i-1]*p%Mod;
        for(int i=1;i<=n;i++)
            cin>>a[i],
            s+=a[i];
        if(n<=6)
        {
            S.clear();
            dfs(a[1],a[2],a[3],a[4],a[5],a[6],a[7],a[8],a[9],a[10],a[11],a[12],a[13],a[14],a[15],a[16]);
            int ans=0;
            for(auto x:S)
            {
                int s=0;
                for(int i=0;i<n;i++)    
                    s+=x[i];
                (ans+=Pw[s])%=Mod;
            }
            cout<<ans<<"\n";
            continue;
        }
        for(int i=0;i<1<<n;i++)
            for(int j=0;j<=n*n;j++) 
                f[i][j]=0;
        f[0][s]=1;
        for(int len=1;len<=n;len++)
            for(int l=1;l+len-1<=n;l++)
            {
                int r=l+len-1;
                vector<int>tmp;
                tmp={l,r};
                if(len==1)
                    tmp.pop_back();
                if(len==1&&a[l]==l)
                    continue;
                for(int x:tmp)
                    for(int i=0;i<1<<n;i++)
                    {
                        if(((i>>l-1)&1)&&x!=l)
                            continue;
                        if(((i>>r-1)&1)&&x!=r)
                            continue;
                        if(((!((i>>x-1)&1))&&a[x]!=x)&&len!=1)
                            continue;
                        if((a[l]==x&&l!=x)||(a[r]==x&&r!=x))
                            continue;
                        int flag=1,u=i,ns=0;
                        for(int y=l-1;y<r;y++)
                            if(!((i>>y)&1))
                                flag&=a[y+1]==x,
                                ns+=x-a[y+1],
                                u|=1<<y;
                        if(flag||u==i)
                            continue;
                        for(int t=max(0ll,-ns);t+ns<=n*n;t++)
                            (f[u][t+ns]+=f[i][t])%=Mod;
                    }
            }
        int ans=0;
        for(int i=0;i<1<<n;i++)
            for(int j=0;j<=n*n;j++)
                (ans+=f[i][j]*Pw[j])%=Mod;
        cout<<ans<<"\n";
    }
}