#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int gcd(int x,int y)
{
	if(y==0) return x;
	else return gcd(y,x%y);
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if(a>b) swap(a,b);
		int ans1=a*b/gcd(a,b);
		int diff=b-a;
		int ans2=1e18;
		for(int i=1;i*i<=diff;i++)
		{
			if(diff%i==0)
			{
				int num=i+diff;
				int num2=(diff/i)+diff;
				if(i>=a&&num%i==0) ans2=min(ans2,num);
				if((diff/i)>=a&&num2%(diff/i)==0) ans2=min(ans2,num2);
			}
		}
		int num=a/diff;
		if(num*diff<a) num++;
		int x=num*diff,y=num*diff+diff;
		int ans3=x*y/gcd(x,y);
		cout<<min(ans1,min(ans2,ans3))<<endl;
	}
	return 0;
}
