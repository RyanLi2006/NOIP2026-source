#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=500050;
int b,y,r;
int tt;
int c,t,n,q;
struct node
{
    int a,x;
}d[N];
inline bool check(int pos)
{
    for(int i=1;i<=n;i++)
    {
        if(d[pos].x!=0)
            return 1;
    }
}
inline int moveleft(int pos2)
{
    pos2--,tt++;
    if(tt>r)
    {
        return y;
    }
    if(check(pos2))
    {
        if(y>=d[pos2].a)
        {
            y+=d[pos2].a;
        }
        else return y;
    }
}
inline int moveright(int pos1)
{
    pos1++,tt++;
    if(tt>r)
    {
        return y;
    }
    if(check(pos1))
    {
        if(y>=d[pos1].a)
        {
            y+=d[pos1].a;
        }
        else return y=moveleft(pos1);
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>d[i].a;
        }
        for(int i=1;i<=n;i++)
        {
            cin>>d[i].x;
        }
        while(q--)
        {
            b=0,y=0,r=0;
            cin>>b>>y>>r;
            moveright(r);
            cout<<y<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
