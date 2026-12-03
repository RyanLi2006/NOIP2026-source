#include<bits/stdc++.h>
using namespace std;
long long t,a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b)
		{
			cout<<a<<"\n";
			continue ;
		}
		__int128 l=b-a;
		__int128 ans=a*b;
		for(__int128 i=1;i*i<=l;i++)
			if(l%i==0)
			{
				__int128 x=(a+i-1)/i;
				x*=i;
				x-=a;
				ans=min(ans,(a+x)*(b+x)/i);
				x=(a+(l/i)-1)/(l/i);
				x*=(l/i);
				x-=a;
				ans=min(ans,(a+x)*(b+x)/(l/i));
			}
		if(ans==0) cout<<0<<"\n";
		else
		{
			stack<long long >q;
			while(ans)
			{
				q.push((long long)ans%10);
				ans/=10;
			}
			while(!q.empty())
			{
				cout<<q.top();
				q.pop();
			}
			cout<<"\n";
		}
	}
	return 0;
}
