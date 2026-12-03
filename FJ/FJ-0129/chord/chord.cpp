#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N=2e5+5;

int a,b;
void solve()
{
	cin>>a>>b;
	if(a<b) swap(a,b);
	int ans=2e18;
	for(int i=0;i<=20000;i++){
		int x=a+i,y=b+i;
		int l=x/__gcd(x,y)*y;
		ans=min(ans,l);
	}
	cout<<ans<<"\n";
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		solve();
	} 
	return 0;	
} 

