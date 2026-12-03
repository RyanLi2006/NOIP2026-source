#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int INF=0x3f3f3f3f3f3f3f3f;
int c,t,a,b,ans;
int gcd(int x,int y)
{
	if(x>y)swap(x,y);
	if(x==0)return y;
	return gcd(y%x,x);
}
int lcm(int x,int y)
{
	return x*y/gcd(x,y);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin>>c>>t;
  while(t--)
  {
  	cin>>a>>b;
		ans=INF;
  	if(a>b)swap(a,b);
  	if(a==b)
  	{
  		cout<<a<<'\n';
  		continue;
		}
		if(2*a==b)
		{
		  cout<<b<<'\n';
		  continue;
		}
		int c=b-a;
		if(2*a<b)
		{
			for(int i=1;i*i<=c;++i)if(!(c%i))
			  if(i>=a)ans=min(ans,i);
			  else if(c/i>=a)ans=min(ans,c/i);
	    ans-=a;
	    ans+=b;
	    cout<<ans<<'\n';
		}
		else
		{
			for(int i=1;i*i<=c;++i)if(!(c%i))
				{
				  ans=min(ans,lcm((int)ceil(1.0*a/i)*i,(int)ceil(1.0*b/i)*i));
				  int j=c/i;
				  ans=min(ans,lcm((int)ceil(1.0*a/j)*j,(int)ceil(1.0*b/j)*j));
				}
      cout<<ans<<'\n';
		}
	}
  return 0;  
} 
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/

/*
0 4
1 1
1000 1 
4 13
999 1000
*/
