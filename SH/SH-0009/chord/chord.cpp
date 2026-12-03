#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
int G(int x,int y){
	if(!y)return x;
	return G(y,x%y); 
}
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	int c=b-a;
	int ans=a*b/G(a,b);
	for(int i=1;i*i<=c;i++)if(c%i==0){
		int g=i;
		int x=(a+g-1)/g*g-a;
		ans=min(ans,(a+x)/g*(b+x));
		g=c/i;
		x=(a+g-1)/g*g-a;
		ans=min(ans,(a+x)/g*(b+x));
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T=1;
	cin>>T>>T;
	while(T--){
		solve();
	}
	return 0;
} 
