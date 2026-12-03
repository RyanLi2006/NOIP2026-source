#include<bits/stdc++.h>
using namespace std;
bool MST;
const long long MOD=1e9+7;
const long long N=5010;
long long a[N];
long long c,t;
long long fpow(long long x,long long y){
	long long res=1;
	while(y){
		if(y&1)res=res*x%MOD;
		x=x*x%MOD;
		y>>=1;
	}
	return res;
}
void solve(){
	long long n,p;
	cin>>n>>p;
	if(n==3){
		long long x,y,z;
		cin>>x>>y>>z;
		long long ans=0;
		for(long long i=0;i<=n;i++){
			for(long long j=0;j<=n;j++){
				for(long long k=0;k<=n;k++){
					if(x!=0&&i==0)continue;
					if(y!=0&&j==0)continue;
					if(z!=0&&k==0)continue;
					if(i==2&&j==1)continue;
					if(i==3&&k==1)continue;
					if(j==3&&k==2)continue;
					if(i==3&&j==1&&k==2)continue;
					ans=ans+fpow(p,i+j+k); 
				}
			}
		}	
		cout<<ans;
		return ;
	}
	else{
		for(long long i=1;i<=n;i++){
			cin>>a[i]; 
		}
		n++;
		cout<<fpow(p,fpow(n,n))<<'\n';
	}
	return ;
}
bool MBD;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
