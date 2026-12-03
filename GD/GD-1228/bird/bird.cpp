#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,MOD=1e9+7;
int C,T,n,p,a[N];
int quick_power(int x,int y){
	int base=x,res=1;
	while(y){
		if(y&1) res=res*base%MOD;
		base=base*base%MOD;
		y>>=1;
	}
	return res;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		int val;
		if(p==1) val=n+1;
		else val=(quick_power(p,n+1)+MOD-1)%MOD*quick_power(p-1,MOD-2)%MOD;
		cout<<quick_power(val,n)<<endl;
	}
	return 0;
}
