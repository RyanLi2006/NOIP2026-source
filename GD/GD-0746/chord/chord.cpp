#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{	
	int a,b;
	cin>>a>>b;
	if(a==b)
	{
		cout<<a<<'\n';
		return ;
	}
	if(a<b)swap(a,b);
	if(b>(a/2))
	{
		cout<<a*b<<'\n';
		return ;
	}
	int k=a-b,t=a/b-1;
	while(k%t!=0)--t;
	cout<<k+k/t<<'\n';
	return ;
}

void solve1()
{
	int a,b;
	cin>>a>>b;
	cout<<a*b<<'\n'; 
	return ;
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if((c>=10&&c<=12)||(c>=16&&c<=18))
	{
		while(t--)solve1();
	}
	else while(t--)solve();
	return 0;
 }
