#include<bits/stdc++.h>
#define int long long
using namespace std;

int calc(int a,int b,int x){
	int na=a;
	if(a%x!=0)na=(a/x)*x+x;
	b+=na-a;
	return na*b/x;
}
void solve(){
	int a,b,x,ans=1e18;
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b)swap(a,b);
	x=b-a;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			ans=min(ans,calc(a,b,i));
			ans=min(ans,calc(a,b,x/i));
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--)solve();
	return 0;
}
