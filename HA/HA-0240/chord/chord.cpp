#include<bits/stdc++.h>
#define ll long long int
using namespace std;
ll minn;
ll a,b;
int gcd(int m,int n)
{
  if(m<n)  swap(m,n);	
  int r=m%n;
  while(m%n!=0)
  {
   m=n;
   n=r;
   r=m%n;	
  }
  return n;	
}
int judge(ll x)
{
  int i;	
  for(i=2;i<=sqrt(x);i++)
  if(x%i==0)  return 0;
  return 1;	
}
void as1(ll d,ll a)
{	
  int i;
  int gap=abs(a-d);
  minn=min(minn,(a+gap)*(b+gap)/gcd(a+gap,b+gap));
  for(i=2;i<=sqrt(d);i++)	
  {
   if(d%i==0)  as1(d/i,a);
  }
}
void as2(ll d,ll a)
{
  int i;
  int gap=d-a%d;
  minn=min(minn,(a+gap)*(b+gap)/gcd(a+gap,b+gap));
  for(i=2;i<=sqrt(d);i++)	
  {
   if(d%i==0)  as2(d/i,a);
  }	
}
int main()
{
  ios::sync_with_stdio(0);// 100 points?
  cin.tie(0);
  cout.tie(0);
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  int c,T;
  cin>>c>>T;
  while(T--)
  {
   cin>>a>>b;
   if(a>b)  swap(a,b);//make sure -> a<b
   if(b%a==0)  {cout<<b<<'\n';continue;}//special judge 1
   if(b-a==1)  {cout<<a*b<<'\n';continue;}//special judge 2
   int d=b-a;
   minn=1e18;
   int i;
   if(d<=1e4)
   {
    for(i=0;i<=d;i++)
    {
     minn=min(minn,(a+i)*(b+i)/gcd(a+i,b+i));	
    }
    cout<<minn<<'\n';
    continue;
   }
   if(judge(d)==1)
   {
	cout<<min(a*b/gcd(a,b),d*(b+abs(a-d))/gcd(d,b+abs(a-d)))<<'\n';	
	continue;
   }
   if(d>a)  as1(d,a);  
   else  as2(d,a);
   cout<<minn<<'\n';
  }	
	
return 0;	
}
