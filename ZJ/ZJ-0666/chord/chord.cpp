#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
bool ss(int n)
{
    if(n==2)return 1;
    for(int i=2;i<=sqrt(n);++i)
    {
        if(n%i==0)return 0;
    }
    return 1;
}
int gcd(int x,int y)
{
    if(y==0)return x;
    return gcd(y,x%y);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        if(a<b)
        {
            int tmp=a;
            a=b;
            b=tmp;
        }
        if(a%b==0)cout<<a<<"\n";
        else if(a-b==1 || (a==1 || b==1))cout<<a*b<<"\n";
        else if(ss(a-b)==true)cout<<2*(a-b)<<"\n";
        else
        {
            int s=a-b;
            a=a+(s-(a%s));
            b=b+(s-(b%s));
            cout<<a*b/(a-b)<<"\n";
            //cout<<a<<" "<<b<<"\n";
        }
    }
    return 0;
}