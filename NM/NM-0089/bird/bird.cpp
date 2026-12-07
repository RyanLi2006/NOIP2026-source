#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		long long ans=LONG_LONG_MAX;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		for(long long i=0;i<10000007;i+=__gcd(a,b)){
			ans=min(ans,((a+i)*(b+i))/__gcd(a+i,b+i));
		}
			
		cout<<ans<<'\n';
	}
	return 0;
 } 
