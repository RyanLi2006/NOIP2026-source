#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5050,M=1e4+10,mod=1e9+7;
ll c,t,n,p,maxx;
struct node{
	ll a[N],sum=0;
}e[N];
ll qpow(ll a,ll b){
	if(a==1) return 1;
	ll ans=1;
	while(b){
		if(b&1) ans=(ans*a)%mod;
		a=(a*a)%mod;
		b/=2;
	}
	return ans%mod;
}
bool check(node x){
	for (int i=1;i<=c;i++){
		bool flag=1;
		for (int j=1;j<=n;j++){
			if(x.a[j]!=e[i].a[j]){
				flag=0;
			}
		}
		if(flag) return 1;
	}
	c+=1;
	e[c]=x;
	return 0;
}
void bfs(node x){
	queue<node> q;
	q.push(x);
	while(q.size()){
		node y=q.front();
		q.pop();
		if (check(y)) continue;
		for (int i=1;i<=n;i++){
			for (int j=i;j<=n;j++){
				for (int k=i;k<=j;k++){
					node z=y;
					for (int o=i;o<=j;o++){
						z.sum+=k-z.a[o];
						z.a[o]=k;
					}
					q.push(z);
				}
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		c=0;
		cin>>n>>p;
		node a;
		for (int i=1;i<=n;i++){
			cin>>a.a[i];
			a.sum+=a.a[i];
		}
		bfs(a);
		ll ans=0;
		for (int i=1;i<=c;i++){
			ans=(ans+qpow(p,e[i].sum))%mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
