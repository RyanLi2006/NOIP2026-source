#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,d,mn,tmp,tmpa;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		mn=1e18;
		cin>>a>>b;
		if (a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		d=abs(a-b);
		for (int i=1;i*i<=d;i++)
		{
			tmp=d/i;
			if (tmp*i==d)
			{
				tmpa=((a-1)/i+1)*i;
				mn=min(mn,tmpa*(b+(tmpa-a))/i);
				if (i*i!=d)
				{
					tmpa=((a-1)/tmp+1)*tmp;
					mn=min(mn,tmpa*(b+(tmpa-a))/tmp);
				}
			}
		}
		cout<<mn<<"\n";
	}
	return 0;
}
