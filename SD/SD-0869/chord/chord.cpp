#include<bits/stdc++.h>
#define int long long
using namespace std;
int lcm(int a,int b)
{
	return (a/__gcd(a,b))*b;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		int a,b,x,k,ans;
		cin>>a>>b;
		ans=lcm(a,b);
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a>b)
		{
			swap(a,b);
		}
		k=b-a;
		int m=ceil(1.0*a/k);
		//cout<<k<<" "<<m<<"\n";
		ans=min(ans,lcm(m*k,(m+1)*k));
		for(int i=1;i*i<=k;i++)
		{
			if(k%i==0)
			{
				int x=k/i;
				if(i>=a)
				{
					ans=min(ans,lcm(i,i+k));
				}
				if(x>=a)
				{
					ans=min(ans,lcm(x,x+k));
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}

	//freopen("chord.in","r",stdin);
	//freopen("chord.out","w",stdout);
	//freopen("chord6.in","r",stdin);
	//freopen("chord6.out","w",stdout);
	//freopen("chord.ans","w",stdout);
	//freopen("chrod.out","w",stdout);
	//freeopen("chord.in","r",stdin);
	//froepen("chord.in","r",stdin);
	//freopen("chord.in","r",stdin);
	//freopen("chord.out","r",stdin);
