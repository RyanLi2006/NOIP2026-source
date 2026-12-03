#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18;
int a,b;
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	if(a>b) swap(a,b);
	//a<b;
	int k=b-a;
	if(a<k){
		int ans=inf;
		for(int i=1;i*i<=k;i++){
			if(k%i) continue;
			if(a<=i){
				int d=i;
				ans=min(ans,d+k);
			}
			if(a<=(k/i)){
				int d=k/i;
				ans=min(ans,d+k);
			}
		}
		cout<<ans<<'\n';
	}
	else{
		int num=a/k;
		if(a%k) ++num;
		cout<<num*(num+1)*k<<'\n';
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int Case;cin>>Case;
	int T;cin>>T;
	while(T--){
		solve();
	}
	
	return 0;
}

