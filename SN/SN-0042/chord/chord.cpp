#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
ull subtask,T,a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>subtask>>T;
	while(T--)
	{
		cin>>a>>b;
		if (a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if (a<b)
			swap(a,b);
		ull d=a-b;
		if (d==b)
			cout<<a<<"\n";
		else if (d<b)
		{
			ull b1=(ull)((b+d-1)/d)*d;
			ull a1=a+b1-b;
			cout<<b1/d*a1<<"\n";
		}
		else
		{
			if (d%b==0)
				cout<<a<<"\n";
			else
			{
				ull l=d/b,mx=1;
				for(ull i=1;i*i<=d;i++)
					if (d%i==0)
					{
						ull j=d/i;
						if (i<=l)
							mx=max(mx,i);
						if (j<=l)
							mx=max(mx,j);
					}
				ull b1=d/mx;
				cout<<a+b1-b<<"\n";
			}
		}
	}
}
