#include <bits/stdc++.h>
#define N 200005
#define int long long
using namespace std;

int n,q,c,t,b,y,r;
int pre[N],sum[N],a[N],x[N];

struct E
{
    int a,x;
    bool operator <(const E &other)const{
        return x<other.x;
    }
    bool operator >(const E &other)const{
        return x>other.x;
    }
}e[N];

set<E>s;

int bs(int b)
{
    int l=1,r=n,res=-1;
    while(l<=r)
    {
        int mid=(l+r)>>1;
        if(b+sum[mid-1]<pre[mid])
        {
            r=mid-1;
        }
        else 
        {
            l=mid+1;
            res=mid;
        }

    }
    return res;
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    if(c==18 || c==19)
    {

    }
    else if(15<=c && c<=17)
    {
        // while(t--)
        // {
        //     cin>>n>>q;
        //     for(int i=1;i<=n;i++)cin>>a[i];
        //     for(int i=1;i<=n;i++)cin>>x[i];
        //     // sort(e+1,e+1+n,[](E a,E b){a.x<b.x;});
        //     int maxn=-114514;
        //     for(int i=1;i<=n;i++)
        //     {
        //         maxn=max(maxn,a[i]);
        //         pre[i]=maxn;
        //         sum[i]=sum[i-1]+a[i];
        //     }
        //     while(q--)
        //     {
        //         cin>>b>>y>>r;
        //         int idx=bs(b);
        //         if(idx==-1)
        //         {
        //             cout<<b;
        //         }
        //         else if(x[idx]-y>r)
        //         {
        //             idx=upper_bound(x+1,x+n+1,y+r)-x-1;
        //             cout<<sum[idx]+b;
        //         }
                
        //         if(q)cout<<" ";
        //     }
        //     cout<<"\n";
        // }
    }
    else
    {
        while(t--)
        {
            cin>>n>>q;
            for(int i=1;i<=n;i++)cin>>e[i].a;
            for(int i=1;i<=n;i++)cin>>e[i].x;
            // sort(e+1,e+1+n,[](E a,E b){a.x<b.x;});
            while(q--)
            {
                cin>>b>>y>>r;
                s.clear();
                int dir=0;//0+  1-
                for(int i=1;i<=n;i++)s.insert(e[i]);
                // int lim=n;
                while(1)
                {
                    E tmp;
                    tmp.x=y;
                    if(dir==0)
                    {
                        auto it=s.upper_bound(tmp);
                        if(it==s.end())break;
                        // it++;
                        E cur=*it;
                        // cout<<"dir0\n";
                        // cout<<cur.x<<" "<<cur.a<<"\n";
                        if(abs(cur.x-y)>r)break;
                        r-=abs(y-cur.x);
                        y=cur.x;
                        // cout<<b<<" "<<y<<" "<<r<<"\n";
                        if(cur.a<=b)
                        {
                            b+=cur.a;
                            s.erase(it);
                        }
                        else //向左
                        {
                            dir^=1;
                            tmp.x=y;
                            auto nxt=s.lower_bound(tmp);
                            if(nxt==s.begin())break;
                            nxt--;
                            cur=*nxt;
                            // cout<<cur.x<<" "<<cur.a<<"\n";
                            if(cur.a>b || abs(cur.x-y)>r)break;
                        }

                    }
                    else 
                    {
                        // cout<<"dir1\n";
                        auto it=s.lower_bound(tmp);
                        if(it==s.begin())break;
                        it--;
                        E cur = *it;
                        // cout<<cur.x<<" "<<cur.a<<"\n";
                        if(abs(cur.x-y)>r)break;
                        r-=abs(y-cur.x);
                        y=cur.x;
                        // cout<<b<<" "<<y<<" "<<r<<"\n";
                        if(cur.a<=b)
                        {
                            b+=cur.a;
                            s.erase(it);
                        }
                        
                        else //转向右
                        {
                            dir^=1;
                            tmp.x=y;
                            auto nxt=s.lower_bound(tmp);
                            if(nxt==s.end())break;
                            nxt++;
                            cur=*nxt;
                            // cout<<cur.x<<" "<<cur.a<<"\n";
                            if(cur.a>b || abs(cur.x-y)>r)break;
                        }
                    }
                }
                cout<<b;
                if(q)cout<<" ";
            }
            cout<<"\n";
        }
    
    }
    



    return 0;
}
//g++ -o b brave.cpp -std=c++14 -O2 -Wall