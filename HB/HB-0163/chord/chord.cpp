#include <bits/stdc++.h>
#define int long long
const int rnd=1e6;
using namespace std;
void run()
{
	int a,b;
	cin>>a>>b;
	if(a<b)
		swap(a,b);
	int num=a-b;
	/*int ta=a,yb=b;
	if(__gcd(a,b)==1)
		cout<<a*b;
	else if(a%b==0)
		cout<<a;
	else
		cout<<2*num;
	cout<<endl;*/
	if(num==0||a%b==0||b==1)
	{
		cout<<a<<endl;
		return;
	}	
	else if(num==1)
	{
		cout<<a*b<<endl;
		return;
	}
	for(int i=1;i<=rnd;i++)
	{
		int ta=a+i,tb=b+i;
		if(ta%tb==0)
		{
			cout<<ta<<endl;
			return;
		}
	}
	cout<<a*b/__gcd(a,b)<<endl;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		run();
	}
}
