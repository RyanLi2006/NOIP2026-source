#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int gcd(int x,int y){
	if(y==0) return x;
	if(x<y) swap(x,y);
	return gcd(y,x%y);
}
bool prime(int x){
	for(int i=1;i*i<=x;i++)
		if(x%i==0) return 0;
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(b-a==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		if(prime(b-a)){
			cout<<b-a<<'\n';
			continue;
		}
		int ans=LLONG_MAX;
		for(int i=0;i<=100000;i++){
			ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
		}
		cout<<ans<<'\n';
	}
	return 0;
}