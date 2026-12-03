#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll INF=1e18;
ll ID,T,n,m,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>ID>>T;
	while(T--){
		ans=INF;
		cin>>n>>m;
		if(n==m){
			cout<<n<<'\n';
			continue;
		}
		if(n>m)swap(n,m);
		for(ll i=1;i*i<=m-n;i++){
			if((m-n)%i==0){
				ans=min(ans,((m+i-1)/i*i)/i*((n+i-1)/i*i));
				ll j=(m-n)/i;
				ans=min(ans,((m+j-1)/j*j)/j*((n+j-1)/j*j));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}