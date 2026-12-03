#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#define int long long
using namespace std;
const int INF=1e18;
int c,t,a,b,cz;
int ans=0;
int check(int g)
{
	//cerr << g << endl;
	int nowa=g*((a+g-1)/g),nowb=g*((b+g-1)/g);
	int ca=nowa-a,cb=nowb-b;
	if(ca==cb) return nowa*nowb/__gcd(nowa,nowb);
	return INF;
}
void lzw(int x)
{
	ans=min(ans,check(1));
	ans=min(ans,check(x));
	if(x%2==0)
	{
		ans=min(ans,check(2));
		ans=min(ans,check(x/2));
	}
	for(int i=3;i*i<=x;i+=2)
	{
		if(x%i==0)
		{
			ans=min(ans,check(i));
			ans=min(ans,check(x/i));
		}
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		ans=INF;
		if(a<b) swap(a,b);
		cz=a-b;
		if(cz==0)
		{
			cout << a << endl;
			continue;
		}
		lzw(cz);
		cout << ans << endl;
	}
	return 0;
 }
 /*
0 20
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
