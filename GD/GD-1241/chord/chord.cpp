#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int a,b;
int up(int x,int y)	{
	if(x%y==0)	return x/y;
	return x/y+1;
}	
void solve()	{
	cin>>a>>b;
	if(a>b)	swap(a,b);
	int t=b-a;
//	cout<<t<<'\n';
	int ans=a*b/(int)__gcd(a,b); 
//	cout<<ans<<'\n';
	for(int i=1;i*i<=t;i++)	{
		if(t%i==0)	{
			int x =0;
			int no=up(a,i);
			x=no*i-a;
			ans =min(ans,(a+x)*(b+x)/i);
			no=up(a,t/i);
			x=no*(t/i)-a;
			ans =min(ans,(a+x)*(b+x)/(t/i));
		}
	}
	cout<<ans<<'\n';
}
signed main()	{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	for(cin>>c>>T;T--;)		solve();
	return 0; 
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
