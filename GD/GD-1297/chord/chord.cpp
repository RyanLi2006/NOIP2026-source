#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,ct,kt,f[51],sum[51],ca;
void dfs(int o,int ap){
	if(ap>=b){ca=min(ca,ap);return;}
	if(o>kt) return;
	for(int i=1;i<=sum[o];i++) ap*=f[o],dfs(o+1,ap);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){cout<<b<<"\n";continue;}
		if(a<b) swap(a,b);
		ct=a-b;
		if(b>=ct){
			a=((a-1)/ct+1)*ct,b=((b-1)/ct+1)*ct;
			cout<<a*b/ct<<"\n";continue;
		}kt=0;ca=1e18;
		for(int i=2;i<=31622;i++)
			if(ct%i==0){
				f[++kt]=i;
				while(ct%i==0) sum[kt]++,ct/=i;
			}
		if(ct>1) f[++kt]=ct,sum[kt]=1;
		dfs(1,1);
		cout<<(a-1)/ca*ca+ca<<"\n";
	}
}
