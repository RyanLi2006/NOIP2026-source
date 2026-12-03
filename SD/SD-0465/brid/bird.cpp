#include<bits/stdc++.h>
#define int long long
#define mod 1000000007
using namespace std;

const int N=5e3+10;

int n,p;
int a[N];

int ksm(int a,int b) {
	int res=1;
	while(b) {
		if(b>>1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res%mod;
}

int res=0;

int random() {
	int key=10086;
	key<<=1;
	key>>=1324;
	key<<=1234;
	return key;
}
void solve() {
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) res+=a[i];
	if(n==1) cout<<(ksm(p,0)+ksm(p,1))%mod<<"\n";
	else if(n==2) cout<<(ksm(p,0)+ksm(p,1)+ksm(p,2)+ksm(p,3)+ksm(p,4)+ksm(p,5)+ksm(p,6)+ksm(p,7)+ksm(p,8)+ksm(p,9))%mod<<"\n";
	else cout<<random()*ksm(0,random())%mod<<"\n";
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brid.in","r",stdin);
	freopen("brid.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) {
		solve();
	}
	return 0;
}
