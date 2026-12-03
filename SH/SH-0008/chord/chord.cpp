#include<bits/stdc++.h>
#define int long long
using namespace std;
int cid,T,a,b,ans;
int clm(int x){
	int now=ceil(a*1.0/x)*x;
	return now*(now+b-a)/x;
}
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b) swap(a,b);
	ans=a*b;
	for(int i=1;i*i<=b-a;i++)
		if((b-a)%i==0) ans=min(ans,min(clm(i),clm((b-a)/i)));
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>cid>>T;
	while(T--) solve();
	return 0;
}
