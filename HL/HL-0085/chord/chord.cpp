#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
#define endl '\n'
int c,t;
int gcd(int a,int b){return b==0?a:gcd(b,a%b);}
int brute_force(int a,int b)
{
	int ans=a*b/gcd(a,b);
	for(int x=0;x<=1000;x++)
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
	return ans;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if(gcd(a,b)==a)
		{
			cout<<b<<endl;
			continue;
		}
		int diff=(b-a);
		int q=diff/a;
		if(b-a==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		int ans=brute_force(a,b);
		if(q==0)
			q=1;
		diff/=gcd(q,diff);
		cout<<min(a*b/gcd(a,b),min((a+diff-a%diff)*(b+diff-b%diff)/gcd(a+diff-a%diff,b+diff-b%diff),ans))<<endl;
		
	}
	return 0;
}
