#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
long long minx=999999999;
void m(long long a,long long b)
{
    long long i=max(a,b);
    while(i<=1002)
    {

        if(i%max(a,b)==0&&i%min(a,b)==0)
        {
            minx=min(minx,i);
        }
        i++;
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    long long k[t+1];
    for(int i=1;i<t;i++)
    {
        long long a,b,x=0;
        minx=999999999;
        cin>>a>>b;
        while(x<=1002)
        {
            m(a+x,b+x);
            x++;
        }
        k[i]=minx;
    }
    for(int i=1;i<=t;i++)cout<<k[i]<<endl;
    return 0;
}
