#include <bits/stdc++.h>
using namespace std;
using LL = long long;
const int N = 5005;
const int mod = 1e9+7;
int C,T,a[N],n,p;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		LL ans = 1;
		for(int i=1;i<=p;i++){
			(ans*=n)%=mod;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
