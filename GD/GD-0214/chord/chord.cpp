#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=2e18;
int qry(int a,int k){
	if(a%k==0) return 0;
	return k-a%k;
}
void solve(){
	int a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(a>b) swap(a,b);
	int del=b-a,ans=inf;
	for(int i=1;i*i<=del;i++){
		if(del%i) continue;
		ans=min(ans,(a+qry(a,i))*(b+qry(a,i))/i);
		ans=min(ans,(a+qry(a,del/i))*(b+qry(a,del/i))/(del/i));
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0; 
} 
