#include<iostream>
#include<algorithm>
#include<queue>
#include<vector>
#include<cstring>
#include<map>
#include<stack>
using namespace std;
struct node
{
    long long a,x;
    int pre,nxt;
}m[500010];
int n,q;
long long X[500010];
long long y,r,b;
bool outtabound(int id)
{
    if(id<1||id>n)
        return true;
    return false;
}
void work()
{
    cin>>b>>y>>r;
    if(y>m[n].x)
    {
        cout<<b;
        return;
    }
    int cur=lower_bound(X+1,X+1+n,y)-X;
    //cout<<"cur"<<cur<<' '<<X[cur]<<' ';
    r-=(m[cur].x-y);
    if(r<0)
    {
        cout<<b;
        return;
    }
    int f=1;
    int last=-1;
    while(r>=0)
    {
        //cout<<b<<' '<<cur<<' ';
        if(b>=m[cur].a)
        {
            b+=m[cur].a;
            m[m[cur].pre].nxt=m[cur].nxt;
            m[m[cur].nxt].pre=m[cur].pre;
        }
        else
        {
            f=-f;
            if(f==-1&&last==m[cur].pre)
                break;
            if(f==1&&last==m[cur].nxt)
                break;
        }
        last=cur;
        if(f==1)
        {
            if(outtabound(m[cur].nxt))
                break;
            r-=(m[m[cur].nxt].x-m[cur].x);
            cur=m[cur].nxt;
        }
        if(f==-1)
        {
            if(outtabound(m[cur].pre))
                break;
            r-=(m[cur].x-m[m[cur].pre].x);
            cur=m[cur].pre;
        }
    }
    cout<<b;
    //cout<<endl;
    return;
}
void prepare()
{
    memset(m,0,sizeof(m));
    memset(X,0,sizeof(X));
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>m[i].a;
        m[i].pre=i-1;
        m[i].nxt=i+1;
    }
    for(int i=1;i<=n;i++)
    {
        cin>>m[i].x;
        X[i]=m[i].x;
    }
    while(q--)
    {
        work();
        cout<<' ';
    }
    return;
}
int main()
{
    cin.tie(0);
    cout.tie(0);
    ios::sync_with_stdio(false);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        prepare();
        cout<<endl;
    }
    return 0;
}
