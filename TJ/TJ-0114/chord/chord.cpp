#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int a,b;
ll ans=0;
int lca(int x,int y){
	int r=x%y;
	if(r==0){
		return y;
	}else{
		lca(y,r);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a-b==1){
			ans=1ll*a*b;
			cout<<ans<<'\n';
			continue;
		}else if(a==b || a%b==0){
			cout<<a<<'\n';
			continue;
		}
		int p=lca(a,b);
		ans=1ll*a*b/p;
//		cout<<p<<'\n';
		int d=a-b;
		ll n=(b/d+1)*d;
		if(c>=16 && c<=18){
			ans=min(ans,1ll*n*(n+d)/lca(n+d,n));
			cout<<ans<<'\n';
			continue;
		}
		for(int i=b+1;i<=n;i++){
			int m=i+d;
			int q=lca(m,i);
			ans=min(ans,1ll*m*i/q);
		}
		
		
		cout<<ans<<'\n';
	}
	return 0;
}
