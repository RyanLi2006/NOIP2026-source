#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define pb push_back
const int N=40;
const ll inf=0x3f3f3f3f3f3f3f3f;
const ll MOD=1e9+7;
ll n,p,a[N],b[N],pw[N*N],l[N],r[N],ans;
bool check(){
	for(int i=0;i<(1<<n);i++){
		bool fl=1;
		for(int j=1;j<=n;j++){
			if((i&(1<<(j-1)))){
				if(a[j]!=b[j])fl=0;
			}else{
				if(!b[j])fl=0;
			}
		}
		if(fl){
			bool ok=1;
			ll lst=0;
			for(int j=1;j<=n;j++){
				if(i&(1<<(j-1)))lst=j;
				l[j]=lst+1;
			}
			lst=n+1;
			for(int j=n;j>=1;j--){
				if(i&(1<<(j-1)))lst=j;
				r[j]=lst-1;
			}
			for(int j=1;j<=n;j++){
				if(i&(1<<(j-1)))continue;
				if(b[j]<l[j]||b[j]>r[j]){
					ok=0;
					break;
				}
				if(l[j]==j){
					for(int k=l[j];k<=r[j];k++){
						for(int l=k+1;l<=r[j];l++){
							if(b[l]<=k&&b[k]>=l){
								ok=0;
								break;
							}
						}
						if(!ok)break;
					}
					if(!ok)break;
				}
			}
			if(ok)return 1;
		}
	}
	return 0;
}
void dfs(ll u){
	if(u==n+1){
		if(check()){
			ll sum=0;
			for(int i=1;i<=n;i++)sum+=b[i];
			ans+=pw[sum];
			if(ans>=MOD)ans-=MOD;
		}
		return ;
	}
	for(int i=0;i<=n;i++){
		b[u]=i;
		dfs(u+1);
	}
}
void solve(){
	cin>>n>>p;
	pw[0]=1;
	for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%MOD;
	for(int i=1;i<=n;i++)cin>>a[i];
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll T;
	cin>>T>>T;
	while(T--)solve(); 
	return 0;
}
