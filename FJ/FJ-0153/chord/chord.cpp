#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		int na,nb;
		na=fmaxl(a,b);
		nb=fminl(a,b);
		int nc=na-nb;
		vector<int>q;
		for(int i=1;i*i<=nc;i++)
		if(nc%i==0)
		q.push_back(i);
		int ans=0x7f3f3f3f3f3f3f3f;
		for(int i=0;i<q.size();i++)
		{
			int m=nb%q[i];
			int oa=na;
			int ob=nb;
			if(m!=0)
			{
				oa+=q[i]-m;
				ob+=q[i]-m;
			}
			ob/=q[i];
			ans=fminl(ans,ob*oa);
			q[i]=nc/q[i];
			m=nb%q[i];
			oa=na;
			ob=nb;
			if(m!=0)
			{
				oa+=q[i]-m;
				ob+=q[i]-m;
			}
			ob/=q[i];
			ans=fminl(ans,ob*oa);
		}
		cout<<ans<<endl;
	}
	return 0;
}
