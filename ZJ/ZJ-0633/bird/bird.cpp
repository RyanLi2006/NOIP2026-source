#include<bits/stdc++.h>
#define MOD 1000000007
#define ll long long
using namespace std;
ll C,T,n,p,a[5005];
ll ksm(ll x,ll y) {
	if(y==0) return 1;
	if(y==1) return x%MOD;
	if(y%2==0) {
		return ksm(x*x%MOD,y/2);
	}
	else return x*ksm(x,y-1)%MOD;
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--) {
		cin>>n>>p;
		for(ll i=1;i<=n;i++) {
			cin>>a[i];
		}
		if(n==1) {
			ll num=(p+ksm(p,a[1]))%MOD;
			cout<<num<<endl;
		}
		if(n==2) {
			ll num=(ksm(p,a[1]+a[2])+ksm(p,1+a[2]))%MOD+(ksm(p,2)+ksm(p,a[1]+2))%MOD+ksm(p,4);
			num%=MOD;
			cout<<num<<endl;
		}
		if(n==3) {
			ll num=((ksm(p,a[1]+a[2]+a[3])+ksm(p,1+a[2]+a[3]))%MOD+ksm(p,2+a[3]))%MOD+((ksm(p,3)+ksm(p,a[1]+2+a[3])+ksm(p,4+a[3]))%MOD+(ksm(p,4+a[1])+ksm(p,6)+ksm(p,a[1]+a[2]+3))%MOD+(ksm(p,a[1]+6)+ksm(p,9))%MOD)%MOD;
			cout<<num<<endl;
		}
//		bao qian,dui mian de ren zai chang ge.wo beng bu zhu
	}
	return 0;
}
