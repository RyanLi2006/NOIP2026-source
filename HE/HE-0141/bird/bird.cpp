#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int qpow(int a,int b,int p){
	int sum=1;
	while(b){
		if(b&1){
			sum=sum*a%p;
		}
		a=a*a%p;
		b>>=1;
	} 
	return sum;
}
const int N=5010;
const int mod=1e9+7;
int cccc,t,n,p,a[N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cccc>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		int ans=0;
		for(int i=0;i<(1<<n);i++){
			int sum=0;
			for(int i=1;i<=n;i++){
				sum+=a[i];
			}
			ans=(ans+qpow(p,sum,mod))%mod;
		}
		cout<<ans<<'\n';
	}
}
