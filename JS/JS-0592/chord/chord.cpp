#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
int calc(int n){
	int x=n-a%n;
	if(x==n){
		x=0;
	}
	return (a+x)/n*(b+x);
}
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return ;
	}
	if(a<b){
		swap(a,b);
	}
	int t=a-b;
	int ans=9e18;
	for(int i=1;i*i<=t;i++){
		if(t%i){
			continue;
		}
		ans=min(ans,calc(i));
		if(i*i!=t){
			ans=min(ans,calc(t/i));
		}
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t;
	cin>>t>>t;
	while(t--){
		solve();
	}
	return 0;
}