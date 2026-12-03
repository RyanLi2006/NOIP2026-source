#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,a,b;
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b)swap(a,b);
	int x=b-a;
	if(a>=x){
		int d=(a+x-1)/x;
		cout<<d*(d+1)*x<<'\n';
		return;
	}
	int ans=1e18;
	for(int i=1;i*i<=x;i++){
		if(x%i)continue;
		if(i>=a){
			ans=i;
			break;
		}
		if(x/i>=a)ans=x/i;
	}
	cout<<ans+x<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T;cin>>C>>T;
	while(T--)solve();
	return 0;
}

