#include<bits/stdc++.h>
#define ll long long
#define PI pair<int,int>
using namespace std;
int c,t;
int n,q;
int a[500005],x[500005];
int l[500005],r[500005];
ll pre[500005],suf[500005];
int pos;
ll atk,rest;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>c>>t;
    while(t--)
    {
        int amax=0;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            amax=max(amax,a[i]);
        }
        for(int i=1;i<=n;i++)cin>>x[i];
        pre[0]=suf[n+1]=0;
        for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
        for(int i=n;i>=1;i--)suf[i]=suf[i+1]+a[i];
        while(q--)
        {
            for(int i=1;i<=n;i++)l[i]=i-1,r[i]=i+1;
            cin>>atk>>pos>>rest;
            if(pos>x[n])
            {
                cout<<atk<<' ';
                continue;
            }
            else 
            {
                int tpos=upper_bound(x+1,x+1+n,pos)-x;
                rest-=x[tpos]-pos;
                pos=tpos;
            }
            int op=1;
            int cnt=0;
            while(rest>=0)
            {
                if(op==1)
                {
                    if(atk>=amax)
                    {
                        if(rest>=x[n]-x[pos])atk+=suf[pos];
                        else
                        {
                            int tr=upper_bound(x+1,x+1+n,x[pos]+rest)-x;
                            atk+=suf[pos]-suf[tr];
                        }
                        break;
                    }
                    if(atk>=a[pos])
                    {
                        int i=l[pos],j=pos,k=r[pos];
                        l[k]=i,r[i]=k;
                        atk+=a[pos];
                        pos=k;
                        rest-=x[k]-x[j];
                        if(pos>n)break;
                        cnt=0;
                    }
                    else
                    {
                        int i=l[pos],j=pos,k=r[pos];
                        pos=i;
                        rest-=x[j]-x[i];
                        if(pos<1)break;
                        op=0;
                        cnt++;
                    }
                }
                else
                {
                    if(atk>=amax)
                    {
                        if(rest>=x[pos]-x[1])atk+=pre[pos];
                        else
                        {
                            int tl=lower_bound(x+1,x+1+n,x[pos]-rest)-x;
                            atk+=pre[pos]-pre[tl-1];
                        }
                        break;
                    }
                    if(atk>=a[pos])
                    {
                        int i=l[pos],j=pos,k=r[pos];
                        l[k]=i,r[i]=k;
                        atk+=a[pos];
                        pos=i;
                        rest-=x[j]-x[i];
                        if(pos<1)break;
                        cnt=0;
                    }
                    else
                    {
                        int i=l[pos],j=pos,k=r[pos];
                        pos=k;
                        rest-=x[k]-x[j];
                        if(pos>n)break;
                        op=1;
                        cnt++;
                    }
                }
                if(cnt>=2)break;
            }
            cout<<atk<<' ';
        }
        cout<<'\n';
    }
    return 0;
}