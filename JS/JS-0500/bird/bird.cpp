#include<bits/stdc++.h>
using namespace std;
/*
0 3
1 2
0
*/
const int mod=1e9+7;
bool vis[600001];
int c,t,a[5001],n,p,sum,ss,aans,tt;
int qpow(int x)
{
    if(x==1) return p;
    tt=qpow(x/2);
    if(x%2==1) return ((tt*tt)%mod*p)%mod;
    else return (tt*tt)%mod;
}
void work(int b)
{
    int x[7]={0,0,0,0,0,0,0};
    /*for(int i=1;i<=n;i++)
    {
        aans*=10;
        aans+=x[i];
    }
    return aans;*/
    if(vis[b]) return;
    //cout<<vis[b]<<"1\n";
    int ttt=b;
    vis[ttt]=true;
    //cout<<1;
    int i=n;
    while(1)
    {

        x[i]=b%10;
        //cout<<1;
        b/=10;
        //cout<<1;
        i--;
        if(i==0) break;

    }
    //cout<<1;
    ss=0;
    for(i=1;i<=n;i++)ss+=x[i];
    sum=(sum+qpow(ss))%mod;
    for(i=1;i<=n;i++)
    {
        for(int j=i;j<=n;j++)
        {
            for(int k=i;k<=j;k++)
            {
                //memset(xt,0,sizeof(xt));
                aans=0;
                for(int l=1;l<=n;l++)
                {
                    aans*=10;
                    if(i<=l&&l<=j) aans+=k;
                    else aans+=x[l];
                }
                work(aans);
            }
        }
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&p);
        for(int i=1;i<=n;i++)
        {
            scanf("%d",&a[i]);
        }
        aans=0,sum=0;
        for(int i=1;i<=n;i++)
        {
            aans*=10;
            aans+=a[i];
        }
        for(int i=1;i<=600000;i++) vis[i]=0;
        work(aans);
        printf("%d\n",sum);
    }

    return 0;
}
