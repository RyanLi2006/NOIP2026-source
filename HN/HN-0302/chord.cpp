#include <iostream>
#include <cstring>
#include <cstdio>
#include <algorithm>
#include <cstdlib>
#include <vector>
#define ll long long
#define ull unsigned long long
using namespace std;
int c, t;
ll gcd(ll a, ll b)
{
	if(b){return gcd(b , a%b);}
	else{return a;}
}
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out","w" , stdout);
	cin>>c>>t;
	while(t--)
	{
	ll a ,b;cin>>a>>b;
	if(a<b){swap(a, b);}
	if(a==b){cout<<a<<'\n';continue;}
	ll minn= 0x3f3f3f3f3f3f3f , tk =0;
	if(b > (a>>1)){cout<<a*b<<'\n';continue;}
	for(ll i=0; i<=a;  i++)
	{
		ll res = gcd(a+i , b+i);
		if(res==b+i&&res<minn){minn = res , tk = i;break;}
		}
	cout<<a+tk<<'\n';
}
cout<<flush;
return 0;

}
