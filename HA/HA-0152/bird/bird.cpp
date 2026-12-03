#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=5e3+7,M=1e9+7;
ll n,m,cnt,tx,a[N],x[N],b,y,r,vis[15]={123,113,111,223,222,122,133,333,323,121,112,233,221,322};
int ans;
bool f;

ll qpow(ll a,ll b){
	int res=1;
	while(b>0){
		//if(b&1){
		//	a*=a;
		//}else{
			res*=a;
			res=res%M;
		//}
		b--;
	}
	return res;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	ll i,j,t;
	cin>>tx>>t;
	while(t--){
		cin>>n>>m;
		for(i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==1){
			cout<<(qpow(m,a[n])+m)%M<<'\n';
		}else{
			if(n==2){
				ans=(m*m)%M+qpow(m,4)%M+qpow(m,3)%M;
				if(a[1]!=1){
					ans+=(qpow(m,a[1]+2)%M);
				}
				if(a[2]!=2){
					ans+=(qpow(m,a[2]+1)%M);
				}
				if(a[1]!=1||a[2]!=2){
					ans+=(qpow(m,a[1]+a[2])%M);
				}
				cout<<ans<<'\n';
			}else{
				ans=(3*qpow(m,5))%M+(qpow(m,3)%M)+(3*qpow(m,7))%M+(2*qpow(m,6))%M+(2*qpow(m,8))%M+(2*qpow(m,4))%M+(qpow(m,9)%M);
				if(a[1]!=1){
					ans+=(qpow(m,a[1]+5)%M)+(qpow(m,a[1]+4)%M);
				}
				if(a[2]!=2){
					ans+=(qpow(m,a[2]+4)%M);
				}
				if(a[3]!=3){
					ans+=(qpow(m,a[2]+4)%M)+(qpow(m,a[1]+3)%M);
				}
				if(a[1]!=1||a[2]!=2||a[3]!=3){
					ans+=(qpow(m,a[1]+a[2]+a[3])%M);
				}
				if(a[1]!=1||a[2]!=2){
					ans+=(qpow(m,a[1]+a[2]+3)%M);
				}
				if(a[1]!=1||a[3]!=3){
					ans+=(qpow(m,a[1]+a[3]+2)%M);
				}
				if(a[2]!=2||a[3]!=3){
					ans+=(qpow(m,a[2]+a[3]+1)%M);
				}
				cout<<ans<<'\n';
			}
		}
	}
	return 0;
}
