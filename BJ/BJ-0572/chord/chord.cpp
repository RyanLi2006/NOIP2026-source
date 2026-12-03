#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		long long a,b;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		long long x=a-b;
		if(x<0)x=-x;
		long long ans=1000000000000000000;
		for(int i=1;i*i<=x;i++)
		{
			int d=i;
			if(x%d==0)
			{
				if(a%d==b%d)
				{
					if(a%d==0)
					{
						ans=min(ans,a*b/d);
					}
					else
					{
						ans=min(ans,(a/d+1)*d*(b/d+1));
					}
				}
				d=x/i;
				if(a%d==b%d)
				{
					if(a%d==0)
					{
						ans=min(ans,a*b/d);
					}
					else
					{
						ans=min(ans,(a/d+1)*d*(b/d+1));
					}
				}
			}
			
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
for((i=1;i<=5;i++)); do echo $i && cp chord$i.in chord.in && ./a.out && diff chord.out chord$i.ans; done*/