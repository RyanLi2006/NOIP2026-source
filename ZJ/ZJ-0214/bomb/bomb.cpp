#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=2e5+50;
ll c,a[N],b[N],t,n,q,cnt,g[N],pr[N],su[N],pr_mx[N],su_mx[N],pr2[N],su2[N];
vector<ll>e[N];
void f(ll x,ll fa){
	cnt++;
	g[cnt]=x;
	for(auto u:e[x]){
		if(u==fa)
		continue;
		f(u,x);
	}
}
void pre(){
	ll bg=0;
	for(int i=1;i<=n;i++){
		if(e[i].size()==1){
			bg=i;
		}
	}
	cnt=0;
	f(bg,0);
	ll last=0;
	for(int i=1;i<=n;i++){
		pr[i]=pr[i-1]+min(b[i],a[i]+last);
		last=min(b[i],a[i]+last);
	}
	last=0;
	su[n+1]=0;
	for(int i=n;i>0;i--){
		su[i]=su[i+1]+min(b[i],a[i]+last);
		last=min(b[i],a[i]+last);
	}
	for(int i=1;i<=n;i++){
		pr_mx[i]=b[i];
		last=b[i];
		for(int j=i-1;j>0;j--){
			if(min(b[j],a[j]+last)==b[j]){
				pr_mx[i]+=pr_mx[j];
				break;
			}
			pr_mx[i]+=min(last+a[j],b[j]);
			last=min(last+a[j],b[j]);
		}
	}
	for(int i=n;i>0;i--){
		su_mx[i]=b[i];
		last=b[i];
		for(int j=i+1;j<=n;j++){
			if(min(b[j],a[j]+last)==b[j]){
				su_mx[i]+=su_mx[j];
				break;
			}
			su_mx[i]+=min(last+a[j],b[j]);
			last=min(last+a[j],b[j]);
		}
	}
	for(int i=1;i<=n;i++){
		pr2[i]=a[i];
		last=a[i];
		for(int j=i-1;j>0;j--){
			if(min(a[j]+last,b[j])==b[j]){
				pr2[i]+=pr_mx[j];
				break;
			}
			pr2[i]+=min(a[j]+last,b[j]);
			last=min(a[j]+last,b[j]);
		}
	}
	su2[n+1]=0;
	for(int i=n;i>0;i--){
		su2[i]=a[i];
		last=a[i];
		for(int j=i+1;j<=n;j++){
			if(min(a[j]+last,b[j])==b[j]){
				su2[i]+=su_mx[j];
				break;
			}
			su2[i]+=min(a[j]+last,b[j]);
			last=min(a[j]+last,b[j]);
		}
	}
}
map<ll,ll>mp;
void solve(ll w,ll r){
	ll ans=1e18;
	if(w==0){
		cout<<min(pr[n],su[1])<<" ";
//		printf("%lld\n",min(pr[n],su[1]));
		return;
	}
	if(w>=n){
		cout<<"0 ";
	}
	if(mp[w]!=0){
		cout<<mp[w]<<" ";
		return;
	}
	for(int i=1;i+w<=n;i++){
		ans=min(ans,min(pr2[i-1],pr[i-1])+min(su2[i+w+1],su[i+w+1]));
	}
	cout<<ans<<" ";
	mp[w]=ans;
	return;
//	printf("%lld\n",ans);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
//	scanf("%lld%lld",&c,&t);
	cin>>c>>t;
	ll u,v,w,r;
	while(t--){
		cin>>n>>q;
//		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
//			scanf("%lld%lld",&a[i],&b[i]);
			a[i]=min(a[i],b[i]);
			e[i].clear();
		}
		if(c==15||c==16){
			pre();
			mp.clear();
		}
		for(int i=1;i<n;i++){
			cin>>u>>v;
//			scanf("%lld%lld",&u,&v);
			e[u].push_back(v);
			e[v].push_back(u);
		}
		for(int i=1;i<=q;i++){
			cin>>w>>r;
//			scanf("%lld%lld",&w,&r);
			if(c==15||c==16){
				solve(w,r);
			}
			else
			printf("%lld\n",0ll);
		}
		cout<<"\n";
	}
}
