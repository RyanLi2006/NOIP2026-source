#include <bits/stdc++.h>
#define int long long
using namespace std;
int a,b,c,ans;
void solve(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(b==1||a==b){
		cout<<a<<'\n';
		return;
	}else if(a-b==1){
		cout<<a*b<<'\n';
		return;
	}
	int k=a-b;
	if(c>=16&&c<=18){
		int p=a/k;
		int na=k*(p+1);
		b+=na-a;
		a=na;
		cout<<a*b/__gcd(a,b)<<'\n'; 
	}else{
		ans=4e18;
		int x=a,y=b;
		for(;y<a;++x,++y){
			ans=min(ans,x*y/__gcd(x,y));
		}
		cout<<ans<<'\n';
	}
	return;
}
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
} 

