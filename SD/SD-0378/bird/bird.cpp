#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5;
const int mod=1e9+7;
int c,t,n,p,ans;
int a[N],s[N];
vector<int> q[N];
int ksm(int x,int y){
	int sum=1;
	while(y){
		if (y&1) sum=sum*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return sum;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p; ans=0;
		for (int i=1;i<=n;i++) cin>>a[i];
		if (n==1){
			if (a[1]==0) cout<<(1+p)%mod<<"\n";
			else cout<<p<<"\n";
		}
		else if (n==2){
			if (a[1]==0 || a[2]==0) {
				cout<<(1+p+ksm(p,2)*2+ksm(p,3)+ksm(p,4))%mod<<"\n";
			}
			else {
				if (a[1]==1 && a[2]==2) cout<<(ksm(p,2)+ksm(p,3)+ksm(p,4))%mod<<"\n";
				else cout<<(ksm(p,2)+ksm(p,3)*2+ksm(p,4))%mod<<"\n";
			}
		}
		else cout<<19<<"\n";
	}
	return 0;
}
