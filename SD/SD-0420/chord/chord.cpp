#include<bits/stdc++.h>
using namespace std;
vector<long long>inshu;
inline void testcase(){
	long long a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	long long d=b-a;
	inshu.clear();
	for(int i=1;i*i<=d;i++)
	{
		if(i*i==d)
		{
			inshu.emplace_back(i);
		}
		else
		{
			if(d%i==0)
			{
				inshu.emplace_back(i);
				inshu.emplace_back(d/i);
			}
		}
	}
	long long ans=a*b/__gcd(a,b);
	for(int i=1;i<inshu.size();i++)
	{
		int e=inshu[i];
		long long a1=a+e-(a%e),b1=b+e-(b%e);
		ans=min(ans,a1*b1/__gcd(a1,b1));
	}
	cout<<ans<<'\n';
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		testcase();
	}
	return 0;
}
