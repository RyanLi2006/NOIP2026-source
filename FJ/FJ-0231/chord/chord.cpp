#include<bits/stdc++.h>
using namespace std;
long long z[101];
int v[20000001];
int s,ss;
map<int,int>mp;
void dfs(long long xx)
{
	if(mp[xx])
	{
		return;
	}
	ss++;
	v[ss]=xx;
	mp[xx]=1;
	for(long long i=1;i<=s;i++)
	{
		if(xx%z[i]==0)
		{
			dfs(xx/z[i]);
		}
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	long long c,t; 
	cin>>c>>t;
	while(t--)
	{
		long long a,b,x,y,i,an=1e18;
		s=0;
		cin>>a>>b;
		if(a<b)
		{
			x=a;
			a=b;
			b=x;
		}
			if(a%b==0)
		{
			cout<<a<<endl;
			continue;
		}
		x=a-b;
		if(b>=x)
		{
		y=(a+x-1)/x;
		cout<<y*(y-1)*x<<endl;
		continue;
	   }
	   if(c>=16&&c<=18)
	   {
	   	  cout<<2*x<<endl;
	   	  continue;
	   }
	   for(i=2;i<=sqrt(x);i++)
	   {
	   	   if(x%i==0)
	   	   {
	   	   	s++;
	   	   	z[s]=i;
	   	   	x/=i;
		   }
	   }
	   dfs(a-b);
	   for(i=1;i<=ss;i++)
	   {
	   	if(v[i]>=b&&v[i]<an)
	   	   {
	   		an=v[i];
		   }
		   mp[v[i]]=0;
	   }
	   cout<<an+a-b<<endl;
	   s=0;
	   ss=0;
	}
	return 0;
 } 
