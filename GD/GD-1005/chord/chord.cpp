#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int mx,mn;
ll res;
ll ans;

int gcd(int a,int b)
{
	if(b==0)
	{
		return a;
	}
	return gcd(b,a%b);
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	int a,b,base,x,tag;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>a>>b;
		if(b>a)
		{
			tag=a;
			a=b;
			b=tag;
		}
		if(a%b==0)
		{
			cout<<a<<"\n";
			continue;
		}
		base=a-b;
		if(base==1)
		{
			cout<<(ll)a*b<<"\n";
			continue;
		}
		if(base>0)x=base-(a%base);
		a+=x,b+=x;
		if(x==0||a%b==0)
		{
			cout<<a<<"\n";
			continue;
		}
		res=(ll)a*b;
		ans=res/(ll)gcd(a,b);
		cout<<ans<<"\n";
	}
	
	return 0;
 } 
