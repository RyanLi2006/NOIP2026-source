//SN-0094 马子乾 西安市雁塔区第二中学
#include<bits/stdc++.h>
using namespace std;
int m,t,a[5007];
int main() {
	freopen("dird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>m>>t;
	while(t--) {
		int n,p;
		cin>>n>>p;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
		}

		int ans1=p,an2=p;
		for(int i=a[1]; i>1; i--) {
			ans1*=p;
		}
		cout<<ans1+ans1*p;

	}
	return 0;
}
