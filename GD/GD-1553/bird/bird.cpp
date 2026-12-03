#include<bits/stdc++.h>
using namespace std;
#define int long long
const int M=1e9+7,N=5e3+5;
int a[N];
int qp(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%M;
		a=a*a%M;
		b>>=1;
	}
	return res;
}
signed main(){
	//freopen("bird.in","r",stdin);
	//freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		int n,p;cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		int maxn=(n*n+1)>>1,nw=0,f=1,ans=0;
		for(int i=1;i<=n*n;++i){
			if(f==1)nw++;
			else nw--;
			if(n==maxn)f^=1;
			ans=(ans+max(1ll,nw)*qp(p,i))%M;
			cout<<ans<<' ';
		}
		cout<<ans<<'\n';
	}
	return 0;
}

