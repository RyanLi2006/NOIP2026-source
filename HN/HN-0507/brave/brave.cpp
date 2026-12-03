#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+12;
ll c,T,n,q,a[N],x[N],bl[N],adj[N],sumx[N];
ll sum[N];
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;int tot=0;
    while(T--)
    {
        tot++;
        cin>>n>>q;
        for(ll i=1;i<=n;i++)cin>>a[i];
        for(ll i=1;i<=n;i++)cin>>x[i];
        for(ll i=1;i<=n;i++)sum[i]=sum[i-1]+a[i],sumx[i]=x[i];
        if(n>=100000 && q>=100000)
        {
            for(ll i=1;i<=n;i++)adj[i]=-1e18;
            ll blo=sqrt(n);
            for(ll i=1;i<=n;i++)
            {
                bl[i]=(i-1)/blo+1;
                adj[bl[i]]=max(adj[bl[i]],a[i]-sum[i-1]);
            }
            while(q--)
            {
                ll b,y,r;
                cin>>b>>y>>r;
                if(x[1]-y>r)
                {
                    cout<<b<<' ';
                    continue;
                }
                r-=x[1]-y;sumx[0]=x[1];
                for(ll i=1;i<=bl[n];i++)
                {
                    //cout<<"\n"<<adj[i]<<" "<<b<<" "<<r<<" "<<bl[n]<<" "<<sumx[i*blo]<< " "<<sumx[(i-1)*blo]<<" "<<blo<<'\n';
                    if(adj[i]>b-sum[(i-1)*blo])
                    {
                        for(ll j=(i-1)*blo+1;j<=min(n,i*blo);j++)
                        {
                            if(r>=x[j]-x[j-1])
                            {
                                if(b<a[j])break;
                                b+=a[j];
                                r-=x[j]-x[j-1];
                            }
                            else break;
                        }
                        break;
                    }
                    if(r<sumx[i*blo]-sumx[(i-1)*blo])
                    {
                        for(ll j=(i-1)*blo+1;j<=min(n,i*blo);j++)
                        {
                            if(r>=x[j]-x[j-1])
                            {
                                if(b<a[j])break;
                                b+=a[j];
                                r-=x[j]-x[j-1];
                            }
                            else break;
                        }
                        break;
                    }
                    r-=sumx[min(i*blo,n)]-sumx[(i-1)*blo];
                    b+=sum[min(i*blo,n)]-sum[(i-1)*blo];
                }
                cout<<b<<" ";
            }
            cout<<'\n';
            continue;
        }
        while(q--)
        {
            ll b,y,r;
            cin>>b>>y>>r;
            int d=0;//zheng 0  fu 1
            int zh=lower_bound(x+1,x+1+n,y)-x,fu=zh-1;
            if(zh==n+1)
            {
                cout<<b<<' ';
                continue;
            }
            int ljj1=0,ljj2=0;
            while(r>0)
            {
                if(d==0)
                {
                   int l=zh;bool jk=0;
                   for(int i=l;i<=n;i++)
                   {
                       if(r<x[i]-y){r=0;break;}
                       r-=x[i]-y;y=x[i];
                       if(b<a[i])
                       {
                           if(ljj1==i)jk=1;
                           else ljj1=i;
                           break;
                       }
                       else zh=i+1,b+=a[i];
                   }
                   if(jk)break;
                   if(r==0)break;
                   if(zh==n+1)break;
                }
                else
                {
                    if(fu==0)break;bool jk=0;
                    for(int i=fu;i>=1;i--)
                    {
                        if(r<y-x[i]){r=0;break;}
                        r-=y-x[i];y=x[i];
                        if(b<a[i])
                        {
                            if(ljj2==i)jk=1;
                            else ljj2=i;
                            break;
                        }
                        else
                        {
                            fu=i-1;
                            b+=a[i];
                        }
                    }
                    if(jk)break;
                    if(fu==0)break;
                    if(r==0)break;
                }
                d^=1;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
//big#Surprise@26
/*
T2
9:04  GOGOGO!
*/
