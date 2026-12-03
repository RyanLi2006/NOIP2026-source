#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD=1e9+7;
const ll N=5009;
ll a[N];
ll c,t,n,p,ans,cnt;
ll ord[N];
void dfs(ll q){
	if(q==n+1){
		ans=(ans+(ll)pow(p,cnt))%MOD;
		return ;
	}
	dfs(q+1);
	for(ll l=1;l<=n;l++){
		for(ll r=1;r<=n;r++){
			if(l>ord[q]||r<ord[q]) continue ;
			for(ll i=l;i<=r;i++){
				if(ord[q]==a[i]) continue ; 
				cnt+=(ord[q]-a[i]);
				dfs(q+1);
				cnt-=(ord[q]-a[i]);
			}
		}
	} 
}
void solveA(){
	while(t--){
		ans=0,cnt=0;
		cin>>n>>p;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			cnt+=a[i];
			ord[i]=i;
		}
		do{
			dfs(1);
		}while(next_permutation(ord+1,ord+1+n));
		cout<<ans<<endl;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	solveA();
	return 0; 
}
