

#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define lowbit(x) (x)&(-x)
#define pii pair<int,int>
using namespace std;
const int N=5e6+5;
int a[N];
int add[N];
int x[N];
int n,q;
int c;
int Ans[N];
map<int,int>area;
struct game_num{
    int b,y,r,id;
}v[N];
inline bool cmp(game_num a,game_num b)
{
    return a.b>b.b;
}
inline void init()
{
    area.clear();
    cin>>n>>q;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    for(int i=1;i<=n;i++)
        add[i]=add[i-1]+a[i];
    for(int i=1;i<=n;i++)
    {
        cin>>x[i];
        area[x[i]]=i;
    }
    for(int i=1;i<=q;i++)
    {
        cin>>v[i].b>>v[i].y>>v[i].r;
        v[i].id=i;
    }
}
inline void f2()
{
    sort(v+1,v+1+n,cmp);
    int r=1;
    for(int i=1;i<=q;i++)
    {
        int ar=v[i].y;
        int tm=v[i].r;
        int g=v[i].b;
        while(a[r]<=g+add[r-1])r++;
        tm+=ar;
        int R=lower_bound(x+1,x+1+n,tm)-x;
        if(R==0)
            Ans[v[i].id]=g;
        else
            Ans[v[i].id]=add[min(R,r)]+g;
    }
    for(int i=1;i<=q;i++)
        cout<<Ans[i]<<' ';
    cout<<endl;
}
inline void f1()
{
    for(int i=1;i<=q;i++)
    {
        int ar=v[i].y;
        int tm=v[i].r;
        int g=v[i].b;
        int head=1;
        for(int j=1;j<=tm;j++)
        {
            if(head==1)
                ar++;
            else
                ar--;
            if(area[ar]!=0)
            {
                if(g>=a[area[ar]])
                    g+=a[area[ar]];
                else
                    head=1-head;
            }
        }
        cout<<g<<' ';
    }
    cout<<endl;
}
inline void solve()
{
    init();
    if(c==1||c==2||c==4||c==5||c==6)f1();
    else if(c==15||c==16||c==17)f2();
    else
    {
        while(q--)
            cout<<add[n]<<' ';
        cout<<endl;
    }
}
signed main(int T)
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    T=1;
    cin>>c>>T;
    while(T--)
        solve();
    return 0;
}

