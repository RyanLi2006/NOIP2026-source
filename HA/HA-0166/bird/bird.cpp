#include<bits/stdc++.h>
using namespace std;
const int N=5007,P=1e9+7;
int c,t,n,p,a[N],b[N];
long long ans=0,tot=0;
long long qpow(int a,int b) {
	long long ret=1;
	while(b) {
		if(b&1)ret=ret*a%P;
		b>>=1;
		a=a*a%P;
	}
	return ret;
}
void add(long long x) {
	ans=(ans+x)%P;
}
void slove() {

	while(t--) {
		ans=tot=0;
		cin>>n>>p;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
			b[i]=a[i];
			tot+=a[i];
		}
		long long ttt=qpow(p,tot);
		add(ttt);
		for(int i=1; i<=n; i++) {
			long long ths=tot;
			for(int j=i; j; j--) {
				ths+=a[j]-a[i];
				for(int k=i; k<=n&&i!=k; k++) {
					ths+=a[k]-a[i];
					add(qpow(p,ths));
				}
			}

		}

		cout<<ans%P<<'\n';

	}
}

int main() {
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	slove();

	return 0;
}

