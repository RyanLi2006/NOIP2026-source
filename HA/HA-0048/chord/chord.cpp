#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b)
{
	if(a>b){swap(a,b);}
	if(b%a==0){return a;}
	return gcd(b%a,a);
}
int lcm(int a,int b)
{
	int t=gcd(a,b);
	return (a/t)*(b/t)*t;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		int a,b;
		cin>>a>>b;
		if(a>b){swap(a,b);}
		if(b%a==0){cout<<b<<"\n";continue;}
		else if(b-a==1){cout<<b*a<<"\n";continue;}
		else if(b-a<=10000)
		{
			int res=lcm(a,b);
			for(int x=1;x<=b-a;x++)
			{
				res=min(res,lcm(a+x,b+x));
			}
			cout<<res<<"\n";
		}
		else if(C==0||(C>=16&&C<=18))
		{
			int p=b-a;
			if(p<a){cout<<b*a<<"\n";continue;}
			int k=p/a;
			while(k>0&&p%k!=0){k--;}
			if(k==0){cout<<"I got 90pts maybe.";return 0;}
			int ax=p/k;
			cout<<b+(ax-a)<<"\n";
		}
	}
	return 0;
}
