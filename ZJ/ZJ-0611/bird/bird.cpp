#include <iostream>
using namespace std;
const int N=5000+5;
const int p=1e9+7;
long long fast_pow(long long x,long long y){
	long long res=1;
	while(y){
		if(y&1) res=(res*x)%p;
		x=(x*x)%p;
		y>>=1;
	}
	return res;
}
int a[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,w;
		cin>>n>>w;
		long long ans=1;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++){
			int j=i-1,k=n-i;
//			cout<<j<<k<<'\n';
			for(int o=0;o<=j;o++){
				for(int u=0;u<=k;u++){
					//cout<<o<<' '<<u<<'\n';
					ans=(ans+fast_pow(w,(o+u+1)*i))%p;
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}