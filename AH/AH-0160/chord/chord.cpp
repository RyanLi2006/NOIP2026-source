#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd_(int num1,int num2)
{
    int a=num1,b=num2,c,d;
    while(1)
    {
        c=a/b;
        d=a%b;
        if(d==0) break;
        a=b;
        b=d;
    }
    return b;
}
int find(int x,int y)
{
    for(int i=y;i<=x;i++)
    {
        if(x%i==0)
          return i;
    }
}
int find2(int x,int y)
{
    for(int i=x/y;i>=1;i--)
    {
        if(x%i==0)
          return x/i;
    }
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    int a,b;
    int ans;
    cin>>c>>T;
    int t,x;
    while(T--)
    {
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a==b) {
            cout<<a<<endl;
            continue;
        }
        if(a-b==1)
        {
            cout<<a*b<<endl;
            continue;
        }
        t=a-b;
        if(t>b) x=find2(t,b)-b;
        else x=((b+t-1)/t)*t-b;
        a=a+x;
        b=b+x;
        int g=gcd_(a,b);
        cout<<a/g*b<<endl;
    }
    return 0;
}
