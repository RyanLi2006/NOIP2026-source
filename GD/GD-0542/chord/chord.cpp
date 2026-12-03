#include <bits/stdc++.h>
using namespace std;
int op,t;
long long a,b,c,ans;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>op>>t;
	for(int ll=1;ll<=t;ll++)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		c=b-a;
		ans=a*b;
		if(c==0)ans=a;
		for(int i=1;i*i<=c;i++)
		{
			if(c%i==0)
			{
				long long fa=a,fb=b;
				if(a%i!=0)fa=a/i*i+i;
				if(b%i!=0)fb=b/i*i+i;
				ans=min(ans,fa*fb/__gcd(fa,fb));
				fa=a,fb=b;
				int k=c/i;
				if(a%k!=0)fa=a/k*k+k;
				if(b%k!=0)fb=b/k*k+k;
				ans=min(ans,fa*fb/__gcd(fa,fb));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
