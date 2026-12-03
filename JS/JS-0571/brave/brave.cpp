#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,f=1,b,y,r,ch,sz,v;
struct demon
{
    long long a,x;
};
bool cmp(demon a,demon b)
{
    return a.x<b.x;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        long long ans[q];
        demon d[n];
        for(long long i=0;i<n;i++)
            cin>>d[i].a;
        for(long long i=0;i<n;i++)
            cin>>d[i].x;
        sort(d,d+n,cmp);
        while(q--)
        {
            cin>>b>>y>>r;
            v=0;
            if(r==0 or y>d[n-1].x)
            {
                cout<<b;
                continue;
            }
            if(min(d[0].x,y)<0)
            {
                sz=abs(min(d[0].x,y)-max(d[n-1].x,y));
                ch=abs(min(d[0].x,y));
            }
            else
            {
                sz=max(d[n-1].x,y);
                ch=0;
            }
            long long l[sz+1];
            memset(l,0,sizeof(l));
            for(long long i=0;i<n;i++)
                l[d[i].x+ch]=d[i].a;
            y=y+ch;
            f=1;
            while(r!=0)
            {
                r--;
                y=y+(f*1);
                if(y<0 or y>sz)
                    break;
                if(b<l[y])
                    f=f*-1;
                else
                {
                    b=b+l[y];
                    l[y]=0;
                }
            }
            ans[v]=b;
            v++;
        }
        long long w=0;
        while(w<q)
        {
            cout<<ans[w]<<' ';
        }
        cout<<endl;
    }
    return 0;
}
