#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,q;
int a[(int)5e5+5];
int x[(int)5e5+5];
ll sum[(int)5e5+5];
int vis[(int)5e5+5];
ll c[(int)5e5+5];
void solve()
{
    cin>>n>>q;
    for(int i=0;i<=n+1;i++)
    {
        a[i]=x[i]=sum[i]=vis[i]=0;
    }
    int flag=0;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        // if(a[i]>2500&&flag==0)
        // {
        //     flag=i;
        // }
        sum[i]=sum[i-1]+a[i];
        c[i]=a[i]-sum[i-1];
    }
    // cout<<flag<<' '<<a[flag]<<'\n';
    for(int i=1;i<=n;i++)
    {
        cin>>x[i];
        c[i]=max(c[i],c[i-1]);
    }
    while(q--)
    {
        ll b,y;
        ll rt;
        cin>>b>>y>>rt;
        int pos=lower_bound(x+1,x+1+n,y)-x-1;
        // cout<<"here:"<<pos<<'\n';
        if(pos>=n)
        {
            cout<<b<<' ';
            continue;
        }
        if(pos!=0)
        {
            rt-=x[pos+1]-y;
            if(rt<0)
            {
                cout<<b<<' ';
                continue;
            }
            // cerr<<"error!!!!"<<endl;
             int f=1;
            int last=-1,flag=0;
            for(int i=pos+1;i<=n;i+=f)
            {
                if(!vis[i])
                {
                    if(b<a[i])
                    {
                        f=-f;
                        if(last==0&&flag==0)
                        {
                            cout<<b<<' ';
                            break;
                        }
                        last=flag;
                        flag=0;
                    }
                    else
                    {
                        flag=1;
                        b+=a[i];
                        vis[i]=1;
                    } 
                }
                if(i+f<1||i+f>n)
                {
                    cout<<b<<' ';
                    break;
                }
                int dt=abs(x[i+f]-x[i]);
                rt-=dt;
                if(rt<0)
                {
                    cout<<b<<' ';
                    break;
                }
            }
            for(int i=1;i<=n;i++)
            {
                vis[i]=0;
            }
        }
        else
        {
            int mp=upper_bound(x+1,x+1+n,rt+y)-x-1;
            int l=1,r=n;
            if(b<a[1])r=0;
            while(l<r)
            {
                int mid=(l+r+1)>>1;
                // cout<<l<<' '<<r<<endl;
                if(c[mid]>b)
                {
                    r=mid-1;
                }
                else
                {
                    l=mid;
                }
            }
            // cout<<mp<<' '<<r<<'\n';
            mp=min(mp,r);
            cout<<b+sum[mp]<<' ';
        }
        // while(rt>0)
        // {
        //     int l=pos+1,r=n;
        //     rt-=x[pos+1]-y;
        //     int d=lower_bound(x+1,x+1+n,rt+x[pos+1])-x;
        //     while(l<r)
        //     {
        //         int mid=(l+r)>>1;
        //         if(a[mid]-sum[mid-1]>b-sum[pos])
        //         {
        //             r=mid-1;
        //         }
        //         else
        //         {
        //             l=mid;
        //         }
        //     }
        //     d=min(d,r+1);
        //     b+=
        //     pos=r+1;
        // }
    }
    cout<<'\n';
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}
/*
g++ brave.cpp -Wall -Wextra -std=c++14 -O2 -o brave
*/
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
/*
0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000
*/
/*
0 1
5 3
1 1 1 1 1
1 2 3 4 5
1 0 1
1 0 2
1 0 3
*/