#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e9+10;
int T;
int a,b;
void solve(){
	cin>>a>>b;
	if( a==b ){
		cout<<b<<'\n';return ;
	}
	if( a>b )swap(a,b);
	if( b%a==0 ){
		cout<<b<<'\n';return ;
	}
	b=b-a;
	int ans=N*N;
	for(int i=1;i*i<=b;i++){	//最大公因数一定是b的因数 
		if( b%i!=0 )continue;
		int t=a%i;
		if( a%i==0 ){
			ans=min( ans,a/i*(a+b) );
		}else ans=min( ans,(a-t+i)/i*(a-t+i+b) );
//		cout<<ans<<' '<<i<<'\n';
		int k=b/i;
		t=a%k;
		if( t==0 ){
			ans=min( ans,a/k*(a+b) );
		}else ans=min( ans,(a-t+k)/k*(a-t+k+b) );
//		cout<<ans<<' '<<k<<'\n';
	}
	
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin>>T>>T;
	while(T--)solve();
	return 0;
}
/*
I woke up to the fire.
A quiet world that needed just a little extra light. 
*/
