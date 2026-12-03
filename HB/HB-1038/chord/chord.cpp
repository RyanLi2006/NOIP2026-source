#include<bits/stdc++.h>
using namespace std;
long long n,m;
int z[31][3],v;long long a;
long long dfs(int w,int j)
{
	long long k=pow(2,63)-1;
	if(w>v)
	return k;
	for(int i=0;i<=z[w][2];i++)
	{
		if(i!=0)
		j*=z[w][1];
		long long s=n/j,d=m/j,g,h;
		if(n==s*j)
		g=s;
		else
		g=s+1;
		if(m==d*j)
		h=d;
		else
		h=d+1;
		k=min(k,min(dfs(w+1,j),g*h*j));               
	}
	return k;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t,f;
	cin>>t>>f;
	for(int f1=1;f1<=f;f1++)
	{                                    
		v=0;
		for(int i=1;i<=30;i++)
		{
		z[i][1]=0;
		z[i][2]=0;
		}
		cin>>n>>m;
		if(n==m)
		cout<<n<<endl;
		else if(n%m==0||m%n==0)
		{
			cout<<max(n,m)<<endl;
		}
		else
		{
			a=n-m;
			if(a<=0)
			a=-1*a;
			int p=1;
			for(int i=2,l=a;i*i<=l;i++)
			{
				if(a%i==0)
				{
					p=0;
				}
			}
			if(p)
			{
				long long s=n/a,d=m/a,g,h;
				if(n==s*a)
				g=s;
				else
				g=s+1;
				if(m==d*a)
				h=d;
				else
				h=d+1;
				cout<<min(n*m,g*h*a)<<endl;
			}
			else{
			for(int i=2;i<=a;i++)
			{
				if(a%i==0)
				{
					a/=i;
					if(z[v][1]==i)
					z[v][2]++;
					else
					{
					z[v+1][1]=i;
					z[v+1][2]=1;
					v++;
					}
					i--;
				}
			}
			cout<<dfs(1,1)<<endl;
			}	
		}
	}
	return 0;
}
