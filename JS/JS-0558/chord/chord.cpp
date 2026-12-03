#include<bits/stdc++.h>
using namespace std;
int c,t,iq;
long long a,b;
bool ip[50005];
int q[30005];
int gcd(int x,int y)
{
    if(y==0) return x;
    gcd(y,x%y);
}
bool isprime(int x)
{
    if(x==0||x==1) return 0;
    for(int i=2;i<=sqrt(x);i++)
        if(x%i==0) return 0;
    return 1;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    for(int i=2;i<=40000;i++)
    {
        if(isprime(i)) q[++iq]=i,ip[i]=1;
    }
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        cin>>a>>b;
        long long p=a*b/gcd(a,b);
        long long dx=abs(a-b);
        long long ma=max(a,b);
        long long mi=min(a,b);
        if(dx==1) cout<<a*b<<endl;
        else if(a==b||a==1||b==1) cout<<ma<<endl;
        else
        {
            if(!isprime(dx)&&dx>mi)
            {
                for(int i=1;i<iq;i++)
                {
                    if(dx%q[i]==0) dx/=q[i];
                    if(dx<mi){dx*=q[i];break;}
                }
            }
            if(mi%dx!=0) dx=(int(mi/dx)+1)*dx;
            else dx=mi;
            long long an=dx-mi;
            long long k=(a+an)*(b+an)/gcd(a+an,b+an);
            cout<<min(k,p)<<endl;
        }
    }
    return 0;
}
