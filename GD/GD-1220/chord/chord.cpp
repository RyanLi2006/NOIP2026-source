#include<bits/stdc++.h>
using namespace std;
long long a,b,m,ys[1100000],mn;
void gety(long long x)
{
    m=0;
    for(long long i=1;i*i<=x;i++)
    {
        if(x%i==0)
        {
            m++;
            ys[m]=i;
            if(i*i!=x)
            {
                m++;
                ys[m]=x/i;
            }
        }
    }
    sort(ys+1,ys+m+1);
    return;
}
void workrun()
{
    long long x,y;
    cin>>a>>b;
    if(a>b)
    {
        swap(a,b);
    }
    if(a==b)
    {
        cout<<a<<"\n";
        return;
    }
    mn=9e18;
    gety(b-a);
    for(long long i=1;i<=m;i++)
    {
        x=a%ys[i];
        y=b%ys[i];
        if(x!=y)
        {
            continue;
        }
        x=ys[i]-x;
        if(x==ys[i])
        {
            x=0;
        }
        mn=min(mn,(a+x)*(b+x)/__gcd(a+x,b+x));
    }
    cout<<mn<<"\n";
    return; 
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    long long c,t;
    cin>>c>>t;
    for(long long i=1;i<=t;i++)
    {
        workrun();
    }
    return 0;
}
