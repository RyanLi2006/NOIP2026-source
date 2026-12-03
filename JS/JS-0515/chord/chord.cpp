#include <iostream>
#include <cstdio>
using namespace std;
int t,c;
long long a,b;
inline long long gcd(long long mm,long long nn)//m>n
{
  long long m=max(mm,nn),n=min(mm,nn);
  if(m%n==0)return n;
  else return gcd(n,m-n);
}
long long calc(long long mm,long long nn)
{
    long long x=min(mm,nn);
    long long y=max(mm,nn);
    if(y-x==1)return y*x;
    if(x==y)return x;
    if(y%x==0)return y;
    long long gc=gcd(y,x);
    long long d=y-x;
    if(c<=18&&c>=16)
    {
        int mk=x/d;
        mk++;
        return d*mk+d;
    }
    long long lcm=x*y/gc;
    long long mult=x*y;
    long long ans=mult;
    int f=0;
    while(f<=d)
    {
        ans=min(ans,x*y/gcd(x,y));
        x++;
        y++;
        f++;
    }
    return ans;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        cout<<calc(a,b)<<endl;
    }
    return 0;
}
