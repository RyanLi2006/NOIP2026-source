#include<bits/stdc++.h>
using namespace std;
#define int long long
int _,__; 
int a,b;
int gcd(int x,int y)
{
	if(x%y==0)
	return y;
	return gcd(y,x%y);
}
int lcm(int x,int y)
{
	return x/gcd(x,y)*y;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>_>>__;
	while(__--)
	{
		cin>>a>>b;
		if(a>b)
		swap(a,b);
		int k=abs(a-b);
		if(k==0)
		cout<<a<<"\n";
		else
		{
			int t1=(a+k-1)/k;
			int t2=(b+k-1)/k;
			int ans=lcm(t1,t2)*k;
			for(int i=1;i*i<=k;i++)
			{
				if(k%i!=0)
				continue;
				if(i>=a)
				{
					t1=(a+i-1)/i;
					t2=(b+i-1)/i;
					ans=min(ans,lcm(t1,t2)*i);
				}
				if(k/i>=a)
				{
					int k2=k/i;
					t1=(a+k2-1)/k2;
					t2=(b+k2-1)/k2;
					ans=min(ans,lcm(t1,t2)*k2);
				}
//				cout<<i<<" "<<ans<<endl;
			}
			cout<<ans<<"\n";
		}
	}
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
