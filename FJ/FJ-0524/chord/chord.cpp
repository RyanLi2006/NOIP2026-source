#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
#define mkp make_pair
#define fi first
#define sc second
#define debug(i) cout<<"Debug "<<i<<' '
int C,T,a,b;
inline int calc(int a,int d){return (a+d-1)/d*d;}
inline void sol()
{
	cin>>a>>b;
	if(a>b) swap(a,b);
	int c=b-a;ll ans=0x3f3f3f3f3f3f3f3fll;
	if(c==0){cout<<a<<'\n';return;}
	for(int i=1;i*i<=c;i++)
	{
		if(c%i) continue;
		ans=min(ans,1ll*calc(a,i)*calc(b,i)/i);
		ans=min(ans,1ll*calc(a,c/i)*calc(b,c/i)/(c/i));
	 } 
	cout<<ans<<'\n';
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--) sol();
 }

