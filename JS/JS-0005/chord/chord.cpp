#include<bits/stdc++.h>
#define int long long
using namespace std;
int T, a, b;
int calc(int x){
	int t=(x-a%x)%x;
	return (a+t)*(b+t)/x;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>T>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<b<<'\n';
			continue;
		}
		int ans=1e18;
		for(int i=1; i*i<=b-a; i++)if((b-a)%i==0){
			ans=min(ans,calc(i));
			ans=min(ans,calc((b-a)/i));
		}
		cout<<ans<<'\n';
	}
	return 0;
}