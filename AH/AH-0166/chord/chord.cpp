#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
bool check(int n)
{
  if(n<2) return true;
  for(int i=2;i*i<=n;i++)
  if(n%i==0) return false;
  return true;
}
int main()
{
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  scanf("%d%d",&c,&t);
  while(t--)
  {
	scanf("%lld%lld",&a,&b);
	if(a<b) swap(a,b);
	if(a%b==0) printf("%lld\n",a);
	else if(a-b==1) printf("%lld\n",a*b);
	else if(check(a-b)) printf("%lld\n",2*(a-b));
	else 
	{
	 ll k=0,cha=a-b;
	 ll x=0;
	 while(cha*k<b) k++;
      cha=k*(a-b);
      for(ll i=b;i<=cha;i++)
      {
      if(cha%i==0) 
      { 
		x=i-b;
		break;
	  }
  }
	  printf("%lld\n",k*(a+x));
	  }
	 }
  return 0;
}
