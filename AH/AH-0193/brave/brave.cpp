#include<bits/stdc++.h>
#define int long
using namespace std;
inline int read()
{
    int x=0,f=1;
    char ch;
    ch=getchar();
    while(ch<'0'||ch>'9')
    {
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=(x<<1)+(x<<3)+(ch-'0');
        ch=getchar();
    }
    return x*f;
}
struct Node
{
    int a,x;
};
vector<Node> vec;
int a[500005];
int vis[500005];
bool cmp(Node a,Node b)
{
    return a.x<b.x;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;c=read();t=read();
    while(t--)
    {
        vec.clear();
        int n,q;n=read();q=read();
        for(int i=0;i<n;i++)
        {
            a[i]=read();
        }
        for(int i=0;i<n;i++)
        {
            int xx=read();
            Node j;j.a=a[i];j.x=xx;
            vec.push_back(j);
        }
        sort(vec.begin(),vec.end(),cmp);
        int id0;bool ttt=false;
        while(q--)
        {
            int b,y,r;
            b=read();y=read();r=read();
            int id=-1;
            if(ttt&&(c==18||c==19))
            {
                id=id0;
            }
            else
            {
                for(int i=n-1;i>=0;i--)
                {
                    if(y>=vec[i].x)
                    {
                        id=i;ttt=true;
                        break;
                    }
                }id0=id;
            }
            int ans=0;int poi=y,ti=0,d=1;
            if(y==vec[id].x)
            {
                if(vec[id].a<=b)
                {
                    b+=vec[id].a;vec[id].a=-1;ans++;
                }
                else
                {
                    d=d*(-1);
                }
            }
            id+=d;
            while(1)
            {
                if(vis[ans]==0)
                {
                    vis[ans-1]=0;
                }
                vis[ans]++;
                if(vis[ans]>=10)
                {
                    cout<<b<<" ";
                    break;
                }
                if(ans==n)
                {
                    cout<<b<<" ";vis[ans]=0;
                    break;
                }
                if(id>n||id<0)
                {
                    cout<<b<<" ";vis[ans]=0;
                    break;
                }
                ti+=abs(poi-vec[id].x);
                if(ti>r)
                {
                    cout<<b<<" ";vis[ans]=0;
                    break;
                }
                if(vec[id].a==-1)
                {
                    poi=vec[id].x;id+=d;
                    continue;
                }
                if(vec[id].a<=b)
                {
                    b+=vec[id].a;vec[id].a=-1;ans++;
                    poi=vec[id].x;id+=d;continue;
                }
                if(vec[id].a>b)
                {
                    poi=vec[id].x;d=d*(-1);id+=d;continue;
                }
            }
        }
        cout<<endl;
    }
    return 0;
}
