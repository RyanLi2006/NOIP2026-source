#include<bits/stdc++.h>
using namespace std;
const int N=1e2+5;
#define ll long long
ll ggcd(ll a,ll b){
	if(b==0)return a;
	return ggcd(b,a%b);
}
ll h,ans;
struct node{ll a,g;}s[N];
void dfs(int x,ll sum,ll a,ll b){
	if(x==h+1){
		if(a%sum)a=a+(sum-a%sum);
		if(b%sum)b=b+(sum-b%sum);
		if(a<b)swap(a,b);
		ans=min(ans,a*b/ggcd(a,b));
		return ;
	}
	ll res=1;
	for(int i=0; i<=s[x].g; i++){
		dfs(x+1,sum*res,a,b);
		res=res*s[x].a;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;cin>>C>>T;
	while(T--){
		ll a,b;
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		ans=a*b/ggcd(a,b),h=0;
		ll d=a-b;
		for(int i=2; i*i<=d; i++){
			if(d%i==0)h++,s[h]={i,0};
			while(d%i==0)d/=i,s[h].g++;
		}
		if(d>1)s[++h]={d,1};
		dfs(1,1,a,b);
		printf("%lld\n",ans);
	}
	return 0;
}
/*
b-a=c
*/
