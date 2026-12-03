#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
//typedef __int128_t i128;
const ll INF=1e18+50;
int C; 
int T=1;
ll a,b,x,j;
ll mxgcd;
ll minlcm;
ll gcd(int a,int b)
{
	if(!b)return a;
	return gcd(b,a%b);
}
void solve()
{
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b)
	{
		cout<<a<<'\n';return;
	}
	mxgcd=b-a;
	minlcm=INF;
	for(int i=1;i*i<=mxgcd;i++)
	{
		if(mxgcd%i)continue;
		x=i-((b-1)%i+1);
		minlcm=min(minlcm,(a+x)/gcd(a+x,b+x)*(b+x));
		
		j=mxgcd/i;
		x=j-((b-1)%j+1);
		minlcm=min(minlcm,(a+x)/gcd(a+x,b+x)*(b+x));
	}
	cout<<minlcm<<'\n';
	return ;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>C>>T;
	while(T--)solve();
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

/*
0 4
1 1
1000 1
4 13
999 1000
*/
