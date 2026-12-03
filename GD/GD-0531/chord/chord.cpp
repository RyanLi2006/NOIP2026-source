#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b)
{
	if(!b)return a;
	return gcd(b,a%b);
}
void solve()
{
	ll a,b;
	scanf("%lld%lld",&a,&b);
	if(a>b)swap(a,b);
	if(a==b){
		printf("%lld\n",a);
		return;
	}
	ll dt=b-a;
	ll x=-1;
	for(ll i=1;i*i<=dt;i++)
	{
		if(dt%i==0){
			if(a<=i){
				x=i-a;
				break;
			}
			if(a<=(dt/i)){
				x=(dt/i)-a;
			}
		}
	}
	if(x==-1){
		dt=ll((a+dt-1)/dt)*dt;
		x=abs(dt-a);
	}
	a+=x;
	b+=x;
	printf("%lld\n",a*b/gcd(a,b));
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
