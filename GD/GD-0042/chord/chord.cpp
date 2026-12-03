#include <bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
int c,t,a,b;
int calc(int d){
	int x=((b-1)/d+1)*d-b;
	return (a+x)*(b+x)/d;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >>c>>t;
	while(t--){
		cin >>a>>b;
		if(a<b)swap(a,b);
		if(a==b){
			cout <<a<<"\n";
			continue;
		}
		int ans=inf;
		for(int i=1;i*i<=a-b;i++)if((a-b)%i==0){
			ans=min(ans,calc(i));
			if(i*i!=a-b)ans=min(ans,calc((a-b)/i));
		}
		cout <<ans<<"\n";
	}
	return 0;
}
