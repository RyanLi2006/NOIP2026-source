#include<bits/stdc++.h>
#define ll long long
#define N 1000010
using namespace std;
const ll zs=1e6;
ll T,n,m,ans=0;
ll top,pri[N],vis[N];
ll num,ys[N],gs[N];//yin'shu ge'shu
vector<ll>v;
inline void work(ll x){
	ll i=1;
	num=0;
	for(i=1;i<=top;i++){
		if(x%pri[i]==0){
			ys[++num]=pri[i],gs[num]=0;
			while(x%pri[i]==0){
				x/=pri[i],gs[num]++;
			}
		}
	}
	if(x!=1)ys[++num]=x,gs[num]=1;
}
inline void get(ll x,ll i){
	if(i>num)return void(v.push_back(x));
	get(x,i+1);
	for(ll j=1;j<=gs[i];j++){
		x*=ys[i];
		get(x,i+1);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll sid,i,j,k,x,y,z;
	ll a,b,c;
	for(i=2;i<=zs;i++){
		if(!vis[i]){
			pri[++top]=i;
			vis[i]=i;
		}
		for(j=1;j<=top&&pri[j]<=vis[i];j++){
			x=i*pri[j];
			if(x>=zs)break;
			vis[x]=pri[j];
		}
	}
	cin>>sid>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a<b)swap(a,b);
		c=a-b;
		work(c);
		v.clear();
		get(1,1);
		ans=a*b;
		for(i=0;i<(ll)v.size();i++){
			z=v[i];
			x=((a-1)/z+1),y=((b-1)/z+1);
			ans=min(ans,x*y*z);
		}
		cout<<ans<<"\n";
	}
	
}
