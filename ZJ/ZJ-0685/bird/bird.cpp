#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=1e9+7;
int a[5005];
set<vector<int> > S;
queue<vector<int> > q;
ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod; y>>=1;
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T; scanf("%d%d",&c,&T);
	while(T--){
		S.clear();
		int n,p; scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		vector<int> vec;
		for(int i=1;i<=n;i++) vec.push_back(a[i]);
		q.push(vec); S.insert(vec);
		ll ans=0;
		while(!q.empty()){
			vector<int> u=q.front(); q.pop();
			for(int l=1;l<=n;l++){
				for(int r=l;r<=n;r++){
					for(int x=l;x<=r;x++){
						vector<int> v=u;
						for(int i=l-1;i<=r-1;i++) v[i]=x;
						if(!S.count(v)){
							S.insert(v); q.push(v);
						}
					}
				}
			}
		}
		for(vector<int> V:S){
			int sum=0;
			for(int i=0;i<n;i++) sum+=V[i];
			ans=(ans+qpow(p,sum))%mod;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
