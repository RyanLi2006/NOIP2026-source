#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t;
long long fd(long long x)
{
    long long ans=0,g,h;
    if(a%x==0) g=a/x;
    else g=a/x+1;
    if(b%x==0) h=b/x;
    else h=b/x+1;
    ans=g*h*x;
    return ans;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b) swap(a,b);
        long long c=b-a,num=1e18;
        for(int i=1;i<=int(sqrt(c));i++)
        {
            if(c%i!=0) continue;
            long long t=c/i;
            num=min(num,min(fd(i),fd(t)));
        }
        if(a==b) cout<<a<<endl;
        else cout<<num<<endl;
    }

    return 0;
}
