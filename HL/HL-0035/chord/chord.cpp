#include <bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
//const int N=;
int c,t;
int a,b;
ll res,ans;
namespace sub1{
	int exgcd(int a,int b){
		if (b==0) return a;
		else return exgcd(b,a%b);
	}
	void solve(){
		cin>>c>>t;
		while (t--){
			ans=1e18;
			cin>>a>>b;
			if (a>b) swap(a,b);
			if (a==b) {
				cout<<a<<'\n';
				continue;
			}
			if (b%a==0){
				cout<<b<<'\n';
				continue;
			}
			for (int i=0;i<=b;i++){
				ans=min(ans,1LL*(a+i)*(b+i)/exgcd(b+i,a+i));
				// cout<<ans<<endl;
			}
			cout<<ans<<'\n';
		}
	}
}
namespace sub2{
	void solve(){
		cin>>c>>t;
		while (t--){
			ans=1e18;
			cin>>a>>b;
			if (a==b) {
				cout<<a<<'\n';
				continue;
			}
			if (a>b) swap(a,b);
			// a small b big
			for (int i=1;i<=b/a;i++){//k1-k2
				for (int j=0;j<=b;j++){//x
					if (((a+j)*i)%((b+a)%a)==0){
						// ans=min(ans,1LL*j);
						ans=j;
						break;
					}
				}
			}
			cout<<ans<<'\n';
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	sub1::solve();
	// sub2::solve();
	return 0;
}
