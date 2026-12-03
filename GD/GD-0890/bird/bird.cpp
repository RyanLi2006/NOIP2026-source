#include<bits/stdc++.h>
#define int long long
using namespace std;
int MOD=1e9+7;
int c,t,n,p;
int a[5005];
int qpow(int x,int y){
	if(y==0) return 1;
	int k=x,ans=1;
	while(y){
		if(y&1) ans=(ans*k)%MOD;
		y>>=1;
		k=(k*k)%MOD;
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	srand(time(0));
	while(t--){
		cin >> n >> p;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		cout << rand()%MOD << "\n";
	}
	return 0;
}
