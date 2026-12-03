#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+5;
int c,t,a,b;
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	int k=b-a;
	if(b%a==0){
		cout<<b<<'\n';
		return ;
	}
	int y=1;
	while(y<=sqrt(a)){
		int ans=a*b;
		for(int i=1;i<=sqrt(y*k)&&y*k/i>a;++i){
			if(y*k%i==0){
				ans=min(ans,y*(b+(y*k/i-a)));
			}
		}
		if(ans<a*b){
			cout<<ans<<'\n';
			return ;
		}
		++y;
	}
	cout<<a*b<<endl;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
