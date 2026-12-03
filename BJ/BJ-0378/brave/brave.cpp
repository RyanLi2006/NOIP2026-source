#include <bits/stdc++.h>
using namespace std;

#define ll long long

struct Monster{
    ll a,x;
};

Monster m[500010];
ll sm[500010];
ll dt[500010];
ll c,t,n,q,b,y,r;

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int counter=0;counter<t;counter++)
    {
        cin>>n>>q;
        for(int i=0;i<n;i++)
        {
            cin>>m[i].a;
            if(i>0)
            {
                sm[i]=sm[i-1]+m[i].a;
            }else
            {
                sm[i]=m[i].a;
            }
        }
        for(int i=0;i<n;i++)
        {
            cin>>m[i].x;
            if(i>0)
            {
                dt[i]=m[i].x-dt[i-1];
            }else
            {
                dt[i]=0;
            }
        }
        for(int i=0;i<q;i++)
        {
            cin>>b>>y>>r;
            ll lt=0;
            ll rt=n-1;
            bool d=true; //towards right => true, towards left => false
            if(m[0].x>y)
            {
                lt=-1;
            }else{
                while(m[lt].x<y&&lt<n)
                {
                    lt++;
                }
                lt--;
            }
            if(m[n-1].x<y)
            {
                rt=n;
            }else{
                while(m[rt].x>y&&rt>=0)
                {
                    rt--;
                }
                rt++;
            }
            //cout<<lt<<' '<<rt<<endl;
            while(r>0)
            {
                if(!(rt>=n||lt<0)&&b<m[lt].a&&b<m[rt].a)
                {
                    break;
                }
                if(d)
                {
                    if(rt>=n)
                    {
                        break;
                    }
                    if(r-(m[rt].x-y)>=0)
                    {
                        r-=m[rt].x-y;
                        y=m[rt].x;
                        if(b>=m[rt].a)
                        {
                            b+=m[rt].a;
                            rt++;
                        }else
                        {
                            d=false;
                        }
                    }else
                    {
                        break;
                    }
                }else
                {
                    if(lt<0)
                    {
                        break;
                    }
                    if(r-(y-m[lt].x)>=0)
                    {
                        r-=y-m[lt].x;
                        y=m[lt].x;
                        if(b>=m[lt].a)
                        {
                            b+=m[lt].a;
                            lt--;
                        }else
                        {
                            d=true;
                        }
                    }else
                    {
                        break;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}
