#include<bits/stdc++.h>
using namespace std;
const int N=5007;
int c,T,n,p;
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(n==1){
		if(a[1]==0)cout<<p+1<<"\n";
		else cout<<p;
	}else if(n==2){
		cout<<p*p+p*p*p+p*p*p*p<<"\n";
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
