#include<bits/stdc++.h>
using namespace std;
int c,T;
long long a,b,num,aa,ans;
vector<int> p;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue; 
		}
		if(a>b)
			swap(a,b);
		num=b-a;
		p.clear();
		for(int i=1;i*i<=num;i++)
		{
			if(num%i==0)
			{
				p.push_back(i);
				if(i*i!=num)
					p.push_back(num/i);
			}
		} 
		ans=1e18;
		for(int i=0;i<(int)p.size();i++)
		{
			int g=p[i];
			aa=(a+g-1)/g;
			aa=aa*g;
			ans=min(ans,aa/g*(aa+num));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
