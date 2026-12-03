#include<bits/stdc++.h>
using namespace std;
int cc,t;
long long a,b,c,att,poi=1;
long long d[100][3],e[100005];
void dfs(long long x,long long y)
{
	if(x==att+1)
	{
		e[poi]=y;
		poi++;
		e[poi]=c/y;
		poi++;
		return;
	}
	long long z=1;
	for(int i=0;i<=d[x][2];i++)
	{
		dfs(x+1,y*z);
		z*=d[x][1];
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cc>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		c=a-b;
		att=0;
		poi=0;
		if(a<=2*b)
		{
			if(b==1)cout<<a<<endl;
			else if(c==0)cout<<a<<endl;
			else if(a%c==0)cout<<a*b/c<<endl;
			else cout<<(a/c+1)*c*(b/c+1)<<endl;
		}
		else if(b!=1)
		{
			long long s=c;
			for(int i=2;i*i<=c;i++)
			{
				if(s%i==0)
				{
					while(s%i==0)
					{
						s/=i;
						d[att+1][2]++;
					}
					d[att+1][1]=i;
					att++;
				}
			}
			dfs(1,1);
			long long q=1e9;
			for(int i=0;i<poi;i++)
			{
				if(e[i]>=b&&e[i]<q)q=e[i];
			}
			if(a%q==0)cout<<a*b/q<<endl;
			else cout<<(a/q+1)*q*(b/q+1)<<endl;
		}
		else
		{
			cout<<a<<endl;
		}
	}
	return 0;
} 
