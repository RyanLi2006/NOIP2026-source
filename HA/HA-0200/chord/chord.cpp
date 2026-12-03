#include<bits/stdc++.h>
using namespace std;
long long c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		long long a,b,ans=LLONG_MAX;
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		long long d=a-b;
		long long e=d-(b%d);
		ans=(a+e)/__gcd(a+e,b+e)*(b+e);
		cout<<ans<<'\n';	
	}
	return 0;
}
