#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=2e5+10,inf=1e9+10;

ll a,b,c;
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(a>b) swap(a,b);
	c=b-a;
	ll ans=-1;
	for(int i=1;i*i<=c;i++){
		if((c%i==0)&&i>=a){
			b+=i-a;
			a=i;
//			cout<<i<<",";
			cout<<a*b/i<<"\n";
			return;
		}
		if((c%i==0)&&c>=(a*i)){
			ans=c/i;
		}
	}
	if(ans!=-1){
		b+=ans-a;
		a=ans;
//		cout<<ans<<":";
		cout<<a*b/ans<<"\n";
		return;
	}
	a=(a+c-1)/c*c;
	b=(b+c-1)/c*c;
//	cout<<c<<" "<<a<<" "<<b<<" ";
	cout<<a*b/c<<"\n";
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int op,t=1;
	cin>>op>>t;
	while(t--){
		solve();
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/