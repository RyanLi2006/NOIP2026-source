#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,g[100005];
long long n;

vector<int> u;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	for(long long i=2;i*i<=1e9;i++)
	{
		if(!g[i]){
			u.push_back(i);
		
		for(long long j=i;j*j<=1e9;j+=i)
		{
			g[j]=1;
		}
	}
	}
	cin>>c>>t;
	while(t)
	{
		t--;
		cin>>a>>b;
		if(b<a)
		{
			swap(a,b);
		}
		vector<int> gg,h;
		long long y=b-a;
		if(y==1)
		{
			cout<<b*a<<"\n";
			continue;
		}
		if(y==0)
		{
			cout<<a<<"\n";
			continue;
		}
		long long yy=y;
		for(int i=0;i<u.size();i++)
		{
			int s=0;
			while(yy%u[i]==0)
			{
				s++;
				yy/=u[i];
				
			}
			if(s)
			{
				gg.push_back(u[i]);
				h.push_back(s);
			}
		}
		if(yy!=1)
		{
			gg.push_back(yy);
			h.push_back(1);
		}
		long long ans=1e18;
		map<string ,int> mp;
		
		queue<string> ss;
		int nn=gg.size();
		string k;
		for(int i=0;i<nn;i++)
		{
			k+='0';
		}
	
		ss.push(k);
		while(!ss.empty())
		{
			long long anss=1;
			string p=ss.front();
			ss.pop();
			for(int i=0;i<p.size();i++)
			{
				for(int j=0;j<p[i]-'0';j++)
				{
					anss*=gg[i];
				}	
			}
			mp[p]=1;
			long long q=a/anss;
			if(a%anss!=0)
			{
				q++;
			}
			ans=min(ans,anss*(q+y/anss)*q);
			for(int i=0;i<nn;i++)
			{
				if(p[i]-'0'+1<=h[i])
				{
					string x=p;
					x[i]=p[i]+1;
					if(!mp[x])
					{
						ss.push(x);
					}
				}
			}
		}
		cout<<ans<<"\n";
	}
	/*0 7
 5 11
 9 9
 8 3
 3 8
 4 13
 999999999 1000000000
 398999 1198999*/
	return 0;
}
