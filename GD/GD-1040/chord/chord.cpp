#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e18;
int a,b;
int ans;
int calc(int g){
	int aa=(a-1)/g+1,bb=(b-1)/g+1;
	for(int i=bb;;++i)
		if(__gcd(i,aa-bb)==1)
			return g*i*(i+aa-bb);
}
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	if(a<b)
		swap(a,b);
	ans=INF;
	for(int i=1;i*i<=a-b;++i){
		if((a-b)%i==0){
			ans=min(ans,calc(i));
			ans=min(ans,calc((a-b)/i));
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}

