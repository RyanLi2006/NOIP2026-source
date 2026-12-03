#include<bits/stdc++.h>
using namespace std;
int a,b;
long long cal(int d){
	long long na=((a-1)/d+1)*d;
	long long nb=na+(b-a);
	return na*nb/__gcd(na,nb);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		long long ans=1e18;
		for(int i=1;i<=(b-a)/i;i++){
			if((b-a)%i) continue;
			ans=min({ans,cal(i),cal((b-a)/i)});
		}
		cout<<ans<<'\n';
	}
	return 0;
}
