#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll gcd(ll a,ll b)
{
    if(b==0) return a;
      else return gcd(b,a%b);
}
bool check(ll a)
{
    if(a<2) return false;
    for(int i=2;i<=sqrt(a);i++)
        if(a%i==0) return false;
    return true;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        ll a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a%b==0)
        {
            cout<<a<<endl;
            continue;
        }
        if(a-b==1)
        {
            cout<<a*b<<endl;
            continue;
        }
        int d=a-b;
        if(d>b)
        {
            if(check(d))
            {
                a=d-b+a,b=d;
            }
            else
            {
                for(int i=b;i<=d;i++)
                    if(d%i==0)
                    {
                        d=i;
                        break;
                    }
                a=d-b+a,b=d;
            }
        }
        else
        {
            if(check(d))
            {
                d=ceil(b*1.0/(d*1.0))*d;
                a=d-b+a,b=d;
            }
            else
            {
                for(int i=b;;i++)
                {
                    if(i%d==0)
                    {
                        d=i;
                        break;
                    }
                }
                a=d-b+a,b=d;
            }
        }
        cout<<a*b/gcd(a,b)<<endl;
    }
    return 0;
}
