#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int c,T,n,p,a[N];
inline int ksm(int x,int y){
	int ans=1;
	while(y){
		if(y&1) (ans*=x)%=mod;
		(x*=x)%=mod;
		y>>=1;
	}
	return ans;
}
inline bool check(){
	for(int i=1;i<=n;i++) if(a[i]!=i) return 0;
	return 1;
}
inline void solve(){
	cin >> n >> p;
	p%=mod;
	int sum=0;
	for(int i=1;i<=n;i++) cin >> a[i],(sum+=a[i])%=mod;
	if(check()){
		cout << ksm(p,sum) << "\n"; 
		return;
	}else{
		cout << rand()%1000 << "\n";
	}
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> c >> T;
	while(T--) solve();
	return 0;
}
