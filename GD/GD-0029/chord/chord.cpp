#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,tst,a,b,p,s;
int gcd(int a,int b){return b?gcd(b,a%b):a;}
void ck(int d)
{
	int x=(a+d-1)/d*d-a;
	s=min(s,(a+x)*(b+x)/d);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	std::ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>tst;
	while(tst--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){cout<<a<<'\n';continue;}
		s=a*b/gcd(a,b);
		p=b-a;
		for(int i=1;i*i<=p;++i)
			if(p%i==0)ck(i),ck(p/i);
		cout<<s<<'\n';
	}
	return 0;
}
