#include <bits/stdc++.h>
using namespace std;
int c,t;
long long y[1000005];
int check(long long x)
{
    int cur=0;
    for (int i=1;i*i<=x;i++)
    {
        if(x%i==0&&i*i!=x)
        {
            cur++;
            y[cur]=i;
            cur++;
            y[cur]=x/i;
        }
        else if(i*i==x)
        {
            cur++;
            y[cur]=i;
        }
    }
    sort(y+1,y+cur+1);
    return cur;
}
long long gcd2(long long a,long long b)
{
    long long w=__gcd(a,b);
    return a*b/w;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        long long a,b;
        cin >> a >> b;
        long long ans=0;
        if(a>b)
        {
            swap(a,b);
        }
        if(a==b)
        {
            ans=a;
            cout << ans << endl;
            continue;
        }
        else if(b-a==1)
        {
            ans=a*b;
            cout << ans << endl;
            continue;
        }
        long long q=b-a;
        if(q<a)
        {
            long long k=ceil(1.0*a/q);
            k*=q;
            ans=gcd2(k,k-a+b);
            cout << ans << endl;
            continue;
        }
        if(b%a==0)
        {
            cout << b << endl;
            continue;
        }
        else
        {
            memset(y,0,sizeof(y));
            int r=check(q);
            int l=1;
            while(l<r)
            {
                int mid=l+r>>1;
                if(y[mid]<a)
                {
                    l=mid+1;
                }
                else
                {
                    r=mid;
                }
            }
            long long p=y[r]-a;
            cout << b+p << endl;
        }
    }
    return 0;
}
