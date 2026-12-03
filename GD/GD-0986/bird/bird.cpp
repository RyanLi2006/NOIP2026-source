#include<bits/stdc++.h>
#define LL long long
using namespace std;
LL p;
int n,a[5005];

void check() {
	int tmp=0;
	for(int i=1; i<=n; i++) {
		if(i==a[i])tmp++;
		else if(a[i]==0)tmp=-1;
	}
	if(tmp==n) {
		LL ans=1;
		for(int i=1; i<=n; i++) {
			ans*=n;
			ans%=int(10e11);
		}
		ans+=n;
		ans/=2;
		ans%=int(10e9+7);
		cout<<ans<<endl;
	} else if(tmp==-1) {
		LL ans=1;
		for(int i=1; i<=n; i++) {
			ans*=n+1;
			ans%=int(10e11);
		}
		ans-=n+1;
		ans/=6;
		ans++;
		ans%=int(10e9+7);
		LL ans2=1,a;
		for(int i=1; i<=n; i++) {
			ans2*=n;
			ans2%=int(10e11);
		}
		ans2+=n;
		ans2/=2;
		ans2%=int(10e9)+7;
		a=(ans+ans2)%int(10e9)+7;
		cout<<a<<endl;
	}else {
		cout<<n<<" "<<endl;
	}
}

int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	int c,t;
	cin>>c>>t;
	for(int i=0; i<t; i++) {
		for(int j=1; j<=n; j++)a[j]=0;

		cin>>n>>p;
		for(int j=1; j<=n; j++)cin>>a[j];
		check();

	}

	return 0;
}

/*
对于所有测试数据，均有：
 0 ≤ c ≤ 25，1 ≤ t ≤ 5；
 1 ≤ n ≤ 5 000，1 ≤ p ≤ 10e9 + 6；
 对于所有 i (1 ≤ i ≤ n)，均有 0 ≤ ai ≤ n。
*/
