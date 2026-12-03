#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define P 1000000007

using namespace std;

const int N=5003;

ll qpow(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1)ans=ans*a%P;
		a=a*a%P;
		b>>=1;
	}
	return ans;
}
int n;
ll B;
int a[N],b[N];
int p[N];
map<vector<int>,int> mp;
pair<int,pair<int,int> > q[N];
void dfs(int d){
	if(d==n+1){
		int tot=0;
		for(int i=1;i<=n;i++){
			if(p[i]!=a[i]){
				q[++tot]={min(p[i],i),{max(p[i],i),p[i]}};
			}
		}
		sort(q+1,q+tot+1);
		do{
			for(int i=1;i<=n;i++)b[i]=a[i];
			for(int i=1;i<=tot;i++){
				for(int j=q[i].first;j<=q[i].second.first;j++){
					b[j]=q[i].second.second;
				}
			}
			bool flag=1;
			for(int i=1;i<=n&&flag;i++){
				flag&=(b[i]==p[i]);
			}
			if(flag){
				vector<int> v;
				for(int i=1;i<=n;i++)v.push_back(p[i]);
				mp[v]=1;
			}
		}while(next_permutation(q+1,q+tot+1));
		return;
	}
	if(!a[d]){
		p[d]=0;
		dfs(d+1);
	}
	for(int i=1;i<=n;i++){
		p[d]=i;
		dfs(d+1);
	}
}
void solve(){
	scanf("%d%lld",&n,&B);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	mp.clear();
	dfs(1);
	ll ans=0;
	for(auto x:mp){
		int sum=0;
		for(auto y:x.first){
			sum+=y;
		}
		ans=(ans+qpow(B,sum)%P);
	}
	printf("%lld\n",ans);
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		solve();
	}
	return 0;
}
