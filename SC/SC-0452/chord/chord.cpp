#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int a,b;
};
int gcd(int n,int m){
	for(int i=max(n,m);i<=n*m;i++){
		if(i%n==0&&i%m==0)return i;
	}
}
int T(int n,int m){
	if(n==m)return n;
	if(m==1)return n;
	if(n==1)return m;
	if(max(n,m)-min(n,m)==1)return n*m;
	if(n%m==0||m%n==0)return max(n,m);
	return 0;
} 
void solve(){
	int a,b;cin>>a>>b;
	int ans=T(a,b);
	if(ans!=0){cout<<ans<<endl;return;}
	int cnt=2e9;
	for(int i=1;i<=30;i++)cnt=min(gcd(a+i,b+i),cnt);
	cout<<cnt<<endl;
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
} 
