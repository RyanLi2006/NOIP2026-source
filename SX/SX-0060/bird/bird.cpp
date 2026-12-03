#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=1e9+7;
int a[N];
long long fpow(long long a,int b){
	long long ans=1ll;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod,b>>=1;
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,p;
		long long ans=0ll;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<(1<<n);i++){
			int x=i,cnt=0;
			long long sum=0ll;
			while(x){
				cnt++;
				if(x&1)sum+=a[cnt];
				x>>=1;
			}
			ans=(fpow(1ll*p,sum)+ans)%mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
