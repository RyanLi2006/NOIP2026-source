#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll a,b,ans;
int c,T;
void work(ll g)
{
	ll t1=((a-1)/g+1)*g,t2=((b-1)/g+1)*g;
	ans=min(ans,t1/g*t2);
	return;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	int Lim=sqrt(1e9);
	while(T--)
	{
		cin>>a>>b;
		if(a==b){cout<<a<<'\n';continue;}
		ans=1e18;
		if(a<b)swap(a,b);
		ll lim=a-b;
		for(int g=1;g<=Lim&&g<=lim;g++)
			if(lim%g==0)
			{
				work(g);
				work(lim/g);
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
*/
