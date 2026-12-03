#include<bits/stdc++.h>
using namespace std;
#define int long long
int f[1000010];
vector<int> p;
void find_prime()
{
	int n=1000000;
	for(int i=2;i<=n;++i)
	{
		if(!f[i])
		{
			p.push_back(i);
			for(int j=i+i;j<=n;j+=i)
			{
				f[j]=1;
			}
		}
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	find_prime();
	while(T--)
	{
		int a,b;
		cin>>a>>b;
//		cerr<<T<<' '<<a<<' '<<b<<'\n';
		if(a>b) swap(a,b);
		//a<=b
		int k=b-a;
		if(k==0) //a==b 
		{
			cout<<a<<'\n';
			continue;
		}
		if(k==1) //a*b
		{
			cout<<a*b<<'\n';
			continue;
		}
		if(k<a) //(a+x)%k==0
		{
			int l=1,r=1e9,y=1;
			while(l<=r)
			{
				int mid=l+(r-l)/2;
				if(mid*k>=a)
				{
					y=mid;
					r=mid-1;
				}
				else l=mid+1;
			}
//			cerr<<k<<' '<<a<<' '<<b<<' '<<y<<'\n';
			int ans=a*b;
			ans=min(ans,y*(y+1)*k);
			cout<<ans<<'\n';
			continue;
		}
		vector<int> t;
		for(auto v:p)
		{
			while(k%v==0) t.push_back(v),k/=v;
		}
		if(k>0) t.push_back(k);
		int ans=1e18;
		for(int i=0;i<=(1<<(t.size()));++i)
		{
			int sum=1;
			for(int j=0;j<t.size();++j)
			{
				if((1<<j)&i) sum*=t[j];
			}
			if(sum>=a) ans=min(ans,sum);
		}
//		cerr<<a<<' '<<b<<' '<<ans<<'\n';
		if(ans==1e18)
		{
			int k=a*b;
			cout<<k<<'\n';
		}
		else
		{
			cout<<b+(ans-a)<<'\n';
		}
	}
	return 0;
}
