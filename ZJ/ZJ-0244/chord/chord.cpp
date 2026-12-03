#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		long long a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		long long d=b-a;
		if(d==0)
		{
			cout<<a<<endl;
			continue;
		}
		vector <long long> v;
		v.push_back(1);
		long long dd=d;
		for(long long p=2;p*p<=dd;p++)
		{
			if(dd%p==0)
			{
				int cnt=0;
				while(dd%p==0) dd/=p,cnt++;
				int s=(int)v.size();
				long long w=1;
				for(int e=1;e<=cnt;e++)
				{
					w*=p;
					for(int i=0;i<s;i++) v.push_back(v[i]*w);
				}
			}
		}	
		if(dd>1)
		{
			int s=(int)v.size();
			for(int i=0;i<s;i++) v.push_back(v[i]*dd);
		}
		long long ans=-1;
		for(long long i=0;i<(long long)v.size();i++)
		{
			long long g=v[i];
			long long k=(a+g-1)/g;
			long long m=g*k;
			long long l=k*(m+d);
			if(ans==-1) ans=l;
			else ans=min(ans,l);
		}
		cout<<ans<<endl;
	}
	return 0;
}
