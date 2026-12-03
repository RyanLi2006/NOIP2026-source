#include <bits/stdc++.h>
#define int long long
#define N 500005

using namespace std;

int c,t,n,q,a[N],x[N],b,y,ed,nx[N],na[N],p[N],te[N],s;
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        while(q--)
        {
            cin>>b>>y>>ed;
            int flag=0;
            for(int i=1;i<=n+1;i++)
                if((x[i]>=y&&!flag)||(i==n+1&&!flag))
                    nx[i]=y,p[i]=p[i-1]+b,na[i]=b,s=i,flag=1;
                else if(flag)
                    nx[i]=x[i-1],p[i]=p[i-1]+a[i-1],na[i]=a[i-1];
                else
                    nx[i]=x[i],p[i]=p[i-1]+a[i],na[i]=a[i];
            for(int i=1;i<=n;i++)
                te[i]=nx[i+1]-nx[i];
            int sum=0,l=s,r=s,pos=1,ans=na[s];
            while(sum<=ed)
            {
                if((r==n+1&&pos>0)||(l==1&&pos<0))
                    break;
                if(pos>0&&sum+te[r]>ed)
                    break;
                if(pos<0&&sum+te[l-1]>ed)
                    break;
                if(ans<na[r+1]&&ans<na[l-1])
                    break;
                if(pos>0)
                {
                    if(p[r]-p[l-1]>=na[r+1])
                        sum+=te[r],ans+=na[++r];
                    else
                        sum+=2*te[r],pos=-pos;
                }
                else
                {
                    if(p[r]-p[l-1]>=na[l-1])
                        sum+=te[l-1],ans+=na[--l];
                    else
                        sum+=2*te[l-1],pos=-pos;
                }
            }
            cout<<ans<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
