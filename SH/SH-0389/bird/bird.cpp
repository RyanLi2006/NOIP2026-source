#include<bits/stdc++.h>
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define rrep(i,r,l) for(int i=r;i>=l;i--)
#define fi first
#define sc second
#define pb push_back
#define pq priority_queue
using namespace std;
typedef long long ll;const ll mod=1e9+7;
ll A[20],T[20];
ll n,p;
set<ll>S;
ll hsh(){
	ll res=0;
	rep(i,1,n){
		res=res*10+A[i];
	}
	return res;
}
ll ans=0;
bool check(){
	rep(i,1,n){
		if(A[i]==T[i]){
			continue;
		}
		if(A[i]<i){
			rep(j,A[i],i-1){
				if(A[j]>=i){
					return false;
				}
			}
		}
	}
	return true;
}
ll pw[20];
void dfs(){
	ll res=hsh();
	if(S.count(res)){
		return;
	}
	S.insert(res);
	//cout<<"res: ";
	//rep(i,1,n){
	//	cout<<A[i]<<" ";
	//}
	//cerr<<"\n";
	//assert(check());
	ll s=1;
	rep(i,1,n){
		s*=pw[A[i]];
		s%=mod;
	}
	ans+=s;
	ans%=mod;
	rep(l,1,n){
		rep(r,1,n){
			rep(x,l,r){
				int B[20];
				rep(k,1,n){
					B[k]=A[k];
				}
				rep(k,l,r){
					A[k]=x;
				}
				dfs();
				rep(k,1,n){
					A[k]=B[k];
				}
			}
		}
	}
}
void dfs1(int i){
	if(i==n+1){
		if(check()&&!S.count(hsh())){
			rep(i,1,n){
				cout<<A[i]<<" ";
			}
			cerr<<"\n";
		}
		return;
	}
	rep(j,1,n){
		A[i]=j;
		dfs1(i+1);
	}
}
void solve(){
	cin>>n>>p;
	pw[0]=1;
	rep(i,1,n){
		pw[i]=pw[i-1]*p%mod;
		cin>>A[i];
		//T[i]=A[i];
	}
	ans=0;
	dfs();
	//dfs1(1);
	cout<<ans<<"\n";
}
int main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
