#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
ll fast_pow(ll x,ll y=mod-2){
	ll an=1;
	while(y){
		if(y&1)
			(an*=x)%=mod;
		(x*=x)%=mod;
		y>>=1;
	}
	return an;
}
ll n,p,ans;
string q;
map<string,bool>mp;
void add(string s){
	int sum=0;
	for(char x:s)
		sum+=x-'0';
	(ans+=fast_pow(p,sum))%=mod;
}
void dfs(string s){
	if(mp[s])
		return;
	mp[s]=1;
	add(s);
	for(int i=1;i<=n;i++)
		for(int j=1;j<=i;j++){
			string now=s;
			for(int k=j;k<i;k++)
				now[k]=i+'0';
			for(int k=i;k<=n;k++){
				now[k]=i+'0';
				dfs(now);
			}
		}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		ans=0;
		mp.clear();
		scanf("%lld%lld",&n,&p);
		q="0";
		for(int i=1;i<=n;i++){
			int x;
			scanf("%d",&x);
			q+='0'+x;
		}
		dfs(q);
		printf("%lld\n",ans);
	}
	return 0;
}