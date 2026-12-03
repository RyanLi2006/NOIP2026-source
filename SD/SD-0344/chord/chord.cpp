#include<iostream>
#include<algorithm>
#include<cstring>
#include<queue>
#include<stack>
#include<cmath>
#include<iomanip>
#include<map>
using namespace std;
typedef unsigned long long ll;
#define LC t[now].lc
#define RC t[now].rc
ll c,t;
ll a,b;
ll decc=0;
ll ax=0,bx=0,tara=0,tarb=0;
ll deca[1000005];//差的因数 
ll cnt=0;//差的因数计数 
void sett(ll d)
{
	for(int i=1;i*i<=d;i++)
	{
		if(d%i==0)
		{
			cnt++;
			deca[cnt]=i;
			cnt++;
			deca[cnt]=d/i;
		}
	}
	return;
}
int main()
{
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cnt=0;
		ll ans=2305843009213693952;
		cin>>a>>b;
		if(a>b)
		{
			swap(a,b);
		}
		decc=b-a;
		if(decc==0)
		{
			cout<<b<<'\n';
			continue;
		}
		sett(decc);
		ll m=0;
		for(int i=1;i<=cnt;i++)
		{
			m=deca[i];
		//	cout<<m<<'\n';
			tara=a;
			tarb=b;
			if(a%m!=0)
			{
				tara=(a/m+1)*m;
				tarb=(b/m+1)*m;
			}

		//	cout<<"m:"<<m<<'\n';
			ans=min(ans,1ll*tara*tarb/__gcd(tara,tarb));
	//		cout<<"tara:"<<tara<<" "<<"tarb:"<<tarb<<'\n';
		}
		
		cout<<ans<<'\n';
	}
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

0 1
1000000000 999999998

0 4
1 1
1000 1
4 13
999 1000

*/
