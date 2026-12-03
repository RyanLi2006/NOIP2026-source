#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7;
int c,t;
ll n,p,a[5005],ans;
ll fapow(ll a,ll b){
	ll s=1;
	while(b){
		if(b&1) s=s*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return s;
}
map< ll,ll >mp;
struct node{
	int a[55];
}tr[200005];
bool check(node jini){
	ll s=0;
	for(int i=1;i<=n;i++) s=s*10+jini.a[i];
	if(mp[s]) return 1;
	return 0;
}
void mem(node jini){
	ll s=0,sum=0;
	for(int i=1;i<=n;i++){
		s=s*10+jini.a[i];
		sum+=jini.a[i];
	}
	mp[s]=sum;
	return ;
}
void sub1(){
	mp.clear();
	node st;
	for(int i=1;i<=n;i++) st.a[i]=a[i];
	queue< node >q;
	q.push(st);
	while(q.size()){
		node hx=q.front();
		q.pop();
		if(check(hx)) continue;
		mem(hx);
		for(int k=1;k<=n;k++){
			for(int i=1;i<=k;i++){
				for(int j=k;j<=n;j++){
					node ne=hx;
					for(int pi=i;pi<=j;pi++) ne.a[pi]=k;
					if(!check(ne)) q.push(ne);
				}
			}
		}
	}
	for(auto it : mp){
		ans=(ans+fapow(p,it.second))%mod;
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		ans=0;
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		if(c<=9)sub1();	
	}
	return 0;
}