#include<bits/stdc++.h>
using namespace std;
long long c,T,n,p,a[1000001],q=1e9+7;
long long ksm(long long a,long long b) {
	long long sum=a,ans=a;
	while(b>0) {
		if(b&1==1) ans=ans*sum%p;
		sum=sum*sum%q;
		b>>=1;
	}
	return ans;
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--) {
		cin>>n>>p;
	}
	return 0;
}
