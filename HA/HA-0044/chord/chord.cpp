#include<bits/stdc++.h>
#define int long long
#define inf 1e18
using namespace std;
int mygcd(int a,int b){
	if(!b) return a;
	return mygcd(b,a%b);
}
int mylcm(int a,int b){
	return a/mygcd(a,b)*b;
}
void solve(){
	int a,b;cin>>a>>b;
	if(a>b) swap(a,b);
	int n=b-a;
	int ans=inf;
	if(n==0){
		cout<<a<<"\n";
		return ;
	}
	for(int i=1;i<=sqrt(n);i++){
		if(n%i==0){
			int d=i;
			int ka=a/d+(bool)(a%d);
			int kb=b/d+(bool)(b%d);
			int aa=d*ka;
			int bb=d*kb;			
			ans=min(ans,mylcm(aa,bb));
			if(n/i!=i){
				int d=n/i;
				int ka=a/d+(bool)(a%d);
				int kb=b/d+(bool)(b%d);
				int aa=d*ka;
				int bb=d*kb;			
				ans=min(ans,mylcm(aa,bb));		
			}
		}
	}
	cout<<ans<<"\n";
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--) solve();
	return 0;
}
