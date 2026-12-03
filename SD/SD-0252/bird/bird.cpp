#include<bits/stdc++.h>
#define eb emplace_back
#define fi first
#define se second
#define ll long long
#define ull unsigned long long
#define deb cerr<<" "
#define int long long
using namespace std;

const int N=1e2+10, mod=1e9+7;
int Test;
int a[N], b[N], L[N], R[N];
int n, m, ans, hyw;

inline int qpow(int a, int b){
	int ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
void Dfs(int x){
	if(x>n){
		for(int i=0; i<=n; i++){
			L[i]=n+1; R[i]=0;
		}
		for(int i=1; i<=n; i++){
			L[b[i]]=min(L[b[i]], i);
			R[b[i]]=max(R[b[i]], i);
		}
		bool flag=1;
		if(b[1]==1 && b[2]==1 && b[3]==2){
			int Brea=1;
		}
		for(int i=1; i<=n; i++){
			if(b[i]==0 && a[i]!=0){
				flag=0; break;
			}
			if(a[i]!=b[i]){
				if(L[b[i]]>i || R[b[i]]<i){
					flag=0; break;
				}
			}
		}
		if(flag){
			int sum=0;
			for(int i=1; i<=n; i++) sum+=b[i];
			ans=(ans+qpow(hyw, sum))%mod;
//			for(int i=1; i<=n; i++){
//				deb<<b[i];
//			}
//			deb<<"\n";
		}
		return;
	}
	for(int i=0; i<=n; i++){
		b[x]=i;
		Dfs(x+1);
		b[x]=0;
	}
}
void solve(){
	cin>>n>>hyw;
	ans=0;
	for(int i=1; i<=n; i++){
		cin>>a[i];
	}
	Dfs(1);
	cout<<ans<<"\n";
}
void fastio(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	fastio();
	int T; cin>>Test>>T;
	while(T--) solve();
	return 0;
}
