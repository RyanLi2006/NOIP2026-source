#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=500005;
mt19937 rd(20111218);
int n,q;
ll a[MAXN],b[MAXN],s[MAXN];
struct treap
{
    int rt;
    struct node{ll v,mx;int s,siz,lc,rc;unsigned p;}t[MAXN];
    void insert(int x,ll v,int s)
    {
        t[x]={v,v,s,1,0,0,rd()};
        merge(rt,x,rt);
    }
    void upt(int x)
    {
        t[x].siz=t[t[x].lc].siz+1+t[t[x].rc].siz;
        t[x].mx=max({t[t[x].lc].mx,t[x].v,t[t[x].rc].mx});
        // if(t[x].mx==0)
        // {
        //     cerr<<"\n!!! "<<x<<'\n';
        //     print(x);
        //     cerr<<'\n';
        //     cerr<<t[x].lc<<" "<<t[x].rc;
        //     exit(0);
        // }
    }
    void merge(int x,int y,int &rt)
    {
        if(!x||!y){rt=x|y;return;}
        if(t[x].p>t[y].p)rt=x,merge(t[x].rc,y,t[x].rc);
        else rt=y,merge(x,t[y].lc,t[y].lc);
        upt(rt);
    }
    void split(int rt,int k,int &x,int &y)
    {
        if(!rt){x=y=0;return;}
        if(t[t[rt].lc].siz+1>k)y=rt,split(t[y].lc,k,x,t[y].lc);
        else x=rt,split(t[x].rc,k-t[t[rt].lc].siz-1,t[x].rc,y);
        upt(rt);
    }
    int lb(int rt,ll v)
    {
        if(t[t[rt].lc].mx>v)return lb(t[rt].lc,v);
        if(t[rt].v>v)return rt;
        if(t[t[rt].rc].mx>v)return lb(t[rt].rc,v);
        return n+1;
    }
    int rb(int rt,ll v)
    {
        // cerr<<v<<":"<<rt<<" "<<t[rt].v<<" "<<t[rt].mx<<'\n';
        if(t[t[rt].rc].mx>v)return rb(t[rt].rc,v);
        if(t[rt].v>v)return rt;
        if(t[t[rt].lc].mx>v)return rb(t[rt].lc,v);
        return 0;
    }
    void print(int rt)
    {
        if(!rt)return;
        print(t[rt].lc);
        cout<<t[rt].v<<" ";
        print(t[rt].rc);
    }
}tl,tr;
int main()
{
     freopen("brave.in","r",stdin);
     freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int C{},T{};cin>>C>>T;
    int cnt{};
    while(T--)
    {
        cnt++;
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
        s[n+1]=s[n];
        for(int i=1;i<=n;i++)cin>>b[i];
        // if(cnt==10750)
        // {
        //     cerr<<n<<" "<<q<<'\n';
        //     for(int i=1;i<=n;i++)cerr<<a[i]<<" ";
        //     cerr<<'\n';
        //     for(int i=1;i<=n;i++)cerr<<b[i]<<" ";
        //     cerr<<'\n';
        // }
        tl.rt=tr.rt=0;
        b[0]=-1e16,b[n+1]=1e16;
        tl.t[0].v=tl.t[0].mx=LLONG_MIN;
        tr.t[0].v=tr.t[0].mx=LLONG_MIN;
        for(int i=1;i<=n;i++)
        {
            tl.insert(i,s[i]*2-s[i-1],b[i]);
            tr.insert(i,s[i]-s[i-1]*2,b[i]);
            // cerr<<s[i]-s[i-1]*2<<","<<s[i]*2-s[i-1]<<" ";
        }
        // cerr<<'\n';
        while(q--)
        {
            ll v{},t{};int ps{};cin>>v>>ps>>t;
            // if(cnt==10750)cerr<<v<<" "<<ps<<" "<<t<<'\n';
            int p=upper_bound(b+1,b+n+1,ps)-b-1,l=p+1,r=p;
            while(t)
            {
                bool flag=1;
                {
                    int x{},y{};
                    tr.split(tr.rt,r,x,y);
                    int c=tr.lb(y,v-s[r]);
                    // cerr<<"*"<<r<<" "<<v-s[r]<<" ("<<tr.rt<<" "<<x<<","<<y<<") "<<tr.t[y].mx<<" "<<c<<"\n";
                    // tr.print(x),cerr<<'\n',tr.print(y),cerr<<'\n';
                    tr.merge(x,y,tr.rt);
                    // if(c!=r+1||c==n+1)
                    {
                        if(t>2*(b[c]-ps))v+=s[c-1]-s[r],t-=2*(b[c]-ps);
                        else if(t>=b[c]-ps){v+=s[c-1]-s[r];break;}
                        else
                        {
                            int it=upper_bound(b+1,b+n+1,ps+t)-b-1;
                            // cerr<<ps+t<<" "<<it<<'\n';
                            v+=max(0LL,s[it]-s[r]);break;
                        }
                        flag=(c==r+1),r=c-1;
                    }
                }
                {
                    int x{},y{};
                    tl.split(tl.rt,l-1,x,y);
                    int c=tl.rb(x,v+s[l-1]);
                    // cerr<<"^"<<l<<" "<<v+s[l-1]<<" ("<<tl.rt<<" "<<x<<","<<y<<") "<<tl.t[y].mx<<" "<<c<<"\n";
                    tl.merge(x,y,tl.rt);
                    // if(c!=l-1||c==0)
                    {
                        if(t>2*(ps-b[c]))v+=s[l-1]-s[c],t-=2*(ps-b[c]);
                        else if(t>=ps-b[c]){v+=s[l-1]-s[c];break;}
                        else
                        {
                            int it=lower_bound(b+1,b+n+1,ps-t)-b;
                            v+=max(0LL,s[l-1]-s[it-1]);break;
                        }
                        flag=(c==l-1),l=c+1;
                    }
                }
                if(flag)break;
            }
            cout<<v<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

27 27 27 27 28 29
*/
