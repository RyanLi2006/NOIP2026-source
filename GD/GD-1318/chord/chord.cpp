#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int ttttt,T;
	cin>>ttttt>>T;
	while(T--)
	{
		int a,b;
		cin>>a>>b;
		if(b<a) swap(a,b);
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		int c=b-a,ans=a*b;
		if(b%a==0) ans=b;
		if(c>=a) ans=min(ans,c+c);
		for(int i=2;i<=sqrt(c);i++)
		{
			if(c%i==0)
			{
				if(i>=a) ans=min(ans,i+c);
				int t=c/i;
				if(t>=a) ans=min(ans,t+c);
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
				ans=min(ans,(a+t)*(b+t)/__gcd(a+t,b+t));
			}
		}
		__int128 k=a/c;
		if(a/c*c!=a) k++;
		b+=k*c-a;
		a=k*c;
		k=1;
		k*=a;k*=b;
		k=k/__gcd(a,b);
		if(k>ans) k=ans;
		string s;
		while(k!=0)
		{
			s+=k%10+'0';
			k/=10;
		}
		reverse(s.begin(),s.end());
		cout<<s<<'\n';
	}
	return 0;
}
