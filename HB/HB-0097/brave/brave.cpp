#include <bits/stdc++.h>
#define N 500005
#define B (C==3||(C>=10&&C<=12))
#define CC (C>=15&&C<=17)
#define D (C==18||C==19)
#define int long long
using namespace std;
int C,T,n,q,a[N],x[N],p[N],b,y,k,s[N];
bool tn,d=true;//true:right,,,false:left
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--)
    {
        int Q;cin>>n>>Q;int sl=0,sr=0;p[0]=-1,q=Q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            s[i]=s[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
            if(i>1)p[i-1]=x[i]-x[i-1];
        }p[n]=-1;int L,R;
        while(q--)
        {
            cin>>b>>y>>k;d=true;
            if(!(D&&q!=Q-1))L=lower_bound(x+1,x+1+n,y)-x-1,R=L+1;
            int l=L,r=R;
            sl=y-x[l],sr=x[r]-y;tn=false;
            //cout<<l<<" "<<sl<<" "<<sr<<"\n";
            while(k>0)
            {
                if((d?sr:sl)<0)break;
                if(d)
                {
                    k-=sr,sl+=sr,sr=0;
                    if(k<0)break;
                    if(a[r]<=b)b+=a[r],sr=p[r++],tn=false;
                    else
                    {
                        if(CC)break;
                        d=false;
                        if(tn)break;
                        tn=true;
                    }
                }
                else
                {
                    k-=sl,sr+=sl,sl=0;
                    if(k<0)break;
                    if(a[l]<=b)b+=a[l],sl=p[l--],tn=false;
                    else
                    {
                        if(CC)break;
                        d=true;
                        if(tn)break;
                        tn=true;
                    }
                }
                if(B&&b>=30)
                {
                    if(d)
                    {
                        int st=x[r];
                        if(tn)st=x[l];
                        int en=lower_bound(x+1,x+1+n,st+k)-x;
                        b+=s[en]-s[r-1];
                    }
                    else
                    {
                        int st=x[l];
                        if(tn)st=x[r];
                        int en=upper_bound(x+1,x+1+n,st-k)-x-1;
                        //cout<<en<<"\n";
                        b+=s[l]-s[en-1];
                    }
                    break;
                }
            }cout<<b<<" ";
        }cout<<"\n";
    }
    return 0;
}
