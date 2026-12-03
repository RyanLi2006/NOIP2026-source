#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int qp(int x,int y){int r=1;while(y){if(y&1)r=r*x%mod;y>>=1;x=x*x%mod;}return r;}
struct node
{
    int hsh,sum;
} po[60000005];
int a[5005];
int n,p;
int cnt=0;
int b[5005];
void solve()
{
    po[0]=(node){-1,0};
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    cnt=0;
    if(n<=6)
    {
        int sum1=0;
        for(int i=1;i<=n;i++)sum1+=a[i];
        int hsh1=0;
        for(int i=1;i<=n;i++)hsh1=(hsh1*13313%mod+a[i])%mod;
        po[++cnt]=(node){hsh1,sum1};
        for(int l=1;l<=n;l++)
        {
            for(int r=l;r<=n;r++)
            {
                for(int x=l;x<=r;x++)
                {
                    for(int L=1;L<=n;L++)
                    {
                        for(int R=L;R<=n;R++)
                        {
                            for(int X=L;X<=R;X++)
                            {
                                for(int LL=1;LL<=n;LL++)
                                {
                                    for(int RR=LL;RR<=n;RR++)
                                    {
                                        for(int XX=LL;XX<=RR;XX++)
                                        {
                                            for(int LLL=1;LLL<=n;LLL++)
                                            {
                                                for(int RRR=LLL;RRR<=n;RRR++)
                                                {
                                                    for(int XXX=LLL;XXX<=RRR;XXX++)
                                                    {
                                                        int sum=0,hsh=0;
                                                        for(int i=1;i<=n;i++)
                                                        {
                                                            if(i>=LLL&&i<=RRR)b[i]=XXX;
                                                            else if(i>=LL&&i<=RR)b[i]=XX;
                                                            else if(i>=L&&i<=R)b[i]=X;
                                                            else if(i>=l&&i<=r)b[i]=x;
                                                            else b[i]=a[i];
                                                            hsh=(hsh*13313%mod+b[i])%mod;
                                                            sum+=b[i];
                                                        }
                                                        po[++cnt]=(node){hsh,sum};
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        sort(po+1,po+cnt+1,[](const node&x,const node&y){return x.hsh<y.hsh;});
        int ans=0;
        for(int i=1;i<=cnt;i++)if(po[i].hsh!=po[i-1].hsh)ans=(ans+qp(p,po[i].sum))%mod;
        cout<<ans<<'\n';
    }
    else
    {
        int sum1=0;
        for(int i=1;i<=n;i++)sum1+=a[i];
        int hsh1=0;
        for(int i=1;i<=n;i++)hsh1=(hsh1*13313%mod+a[i])%mod;
        po[++cnt]=(node){hsh1,sum1};
        for(int l=1;l<=n;l++)
        {
            for(int r=l;r<=n;r++)
            {
                for(int x=l;x<=r;x++)
                {
                    for(int i=1;i<=n;i++)b[i]=a[i];
                    for(int i=l;i<=r;i++)b[i]=x;
                    int sum=0;
                    for(int i=1;i<=n;i++)sum+=b[i];
                    int hsh=0;
                    for(int i=1;i<=n;i++)hsh=(hsh*13313%mod+b[i])%mod;
                    po[++cnt]=(node){hsh,sum};
                }
            }
        }
        sort(po+1,po+cnt+1,[](const node&x,const node&y){return x.hsh<y.hsh;});
        int ans=0;
        for(int i=1;i<=cnt;i++)if(po[i].hsh!=po[i-1].hsh)ans=(ans+qp(p,po[i].sum))%mod;
        cout<<ans<<'\n';
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)solve();
    return 0;
}
