#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+5;
long long n,q,b,y,re;
struct m{
    int a,w;
}e[maxn];
bool cmp(m a,m b)
{
    return a.w<b.w;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        e[0].w=-2e9;
        e[0].a=2e9;
        e[n+1].a=2e9;
        e[n+1].w=2e9;
        for(int i=1;i<=n;i++)cin>>e[i].a;
        for(int i=1;i<=n;i++)cin>>e[i].w;
        sort(e+1,e+1+n,cmp);
        while(q--)
        {
            cin>>b>>y>>re;
            int l=1,r=n,c;
            while(l<=r)
            {
                int mid=(l+r)>>1;
                if(e[mid].w>y)
                {
                    r=mid-1;
                    if(e[mid-1].w<y)
                    {
                        c=mid;
                        break;
                    }
                }
                else
                {
                    l=mid+1;
                }
            }
            int f=1;
            l=c-1,r=c;
            while(re>0)
            {
                if((f==1&&r==n)||(f==-1&&l==0))break;
                if(f==1&&re-(e[r].w-y)>=0)
                {
                    re-=e[r].w-y;
                    y=e[r].w;

                    if(b>=e[r].a)
                    {
                        b+=e[r].a;
                        r++;
                    }
                    else
                    {

                        f=-1;
                    }
                }
                if(f==-1&&re-(y-e[l].w)>=0)
                {
                    re-=e[l].w-y;
                    y=e[l].w;
                    if(b>=e[l].a)
                    {
                        b+=e[l].a;
                        l--;
                    }
                    else
                    {
                        f=1;
                    }
                }
                //cout<<re<<" "<<l<<" "<<r<<" "<<b<<" "<<y<<endl;
                if(b<e[l].a&&b<e[r].a)break;
            }
            cout<<b<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
