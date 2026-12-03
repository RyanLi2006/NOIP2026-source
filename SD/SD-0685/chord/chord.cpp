#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e9;
int a,b,d;
int calc(int i){
	int u=a+i-a%i,v=b+i-b%i;
	return u*v/__gcd(u,v);
}
void solve(){
	cin>>a>>b;
	if(a<b){
		swap(a,b);
	}
	d=a-b;
	if(!d){
		cout<<a<<'\n';
		return ;
	}
	int ans=a*b/__gcd(a,b);
	for(int i=1;i*i<=d;i++){
		int x=i;
		if(d%i){
			continue;
		}
		if(a%x==b%x){
			ans=min(ans,calc(x));
		}
		x=d/x;
		if(a%x==b%x){
			ans=min(ans,calc(x));
		}
	}
	if(a%d==b%d){
		int u=a+d-a%d,v=b+d-b%d;
		ans=min(ans,u*v/__gcd(u,v));
	}
	cout<<ans<<'\n';
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		solve();
	} 
	return 0;
} 
