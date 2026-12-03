#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll ans;
int a,b,res;
inline void pwp(int d){
	int x=(b+d-1)/d*d-b;
	ans=min(ans,1ll*(a+x)*(b+x)/d);
} 
void Solve(){
	ans=1e18;
	cin>>a>>b;
	if(a==b){cout<<a<<'\n';return;}
	if(a<b) swap(a,b);
	res=a-b;
	for(int i=1;1ll*i*i<=res;i++) if(res%i==0) pwp(i),pwp(res/i);
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) Solve();
	return 0;
}
