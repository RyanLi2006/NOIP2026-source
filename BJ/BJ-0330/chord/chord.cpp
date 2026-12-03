#include<iostream>
#include<algorithm>
#include<queue>
#include<vector>
#include<cstring>
#include<map>
#include<stack>
#include<cmath>
using namespace std;
int a,b;
long long c;
long long mx,mn;
bool isprime(long long x)
{
    for(long long i=2;i*i<=x;i++)
    {
        if(x%i==0)
            return false;
    }
    return true;
}
long long getnum(long long x,long long y)
{
    if(isprime(x))
        return x-y;
    long long ret=1;
    while(ret<=x&&x%(y+ret)!=0)
    {
        ret++;
    }
    return ret;
}
long long lcm(long long x,long long y)
{
    if(y==0)
        return x;
    return lcm(y,x%y);
}
void work()
{
    cin>>a>>b;
    mx=(long long)max(a,b);
    mn=(long long)min(a,b);
    c=mx-mn;
    if(mx%mn==0)
    {
        cout<<mx;
        return;
    }
    if(c==1)
    {
        cout<<mx*mn;
        return;
    }
    if(c>mn)
    {
        cout<<mx+getnum(c,mn);
        return;
    }
    if(c<mn)
    {
        long long x=((mn+c-1)/c)*c-mn;
        cout<<(mn+x)*(mx+x)/lcm((mn+x),(mx+x));
        return;
    }
}
int main()
{
    cin.tie(0);
    cout.tie(0);
    ios::sync_with_stdio(false);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        work();
        cout<<endl;
    }
    return 0;
}
//rp++;
