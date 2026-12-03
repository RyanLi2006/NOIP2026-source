#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7;
ll qpow(ll a,int b){
	ll res=1;
	a%=mod;
    while(b){
    	if(b&1) res=res*a%mod;
    	a=a*a%mod,b>>=1;
	}
	return res;
}
int C,T,n;
ll ans,p;
unordered_set<string> res;
void dfs(string s,int S){
	if(!res.count(s)) ans=(ans+qpow(p,S))%mod,res.insert(s);
	else return ;
	string tmp=s;
	int lastS=S;
	for(int x=0;x<n;x++)
	for(int l=0;l<=x;l++){
	   for(int r=x;r<n;r++){
	   	  for(int i=l;i<=r;i++) S+=x+1-(s[i]-'0'),s[i]=x+1+'0';
		  dfs(s,S);
	   	  s=tmp,S=lastS;
	   }
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%lld",&n,&p);
		int S;
		string s;
		ans=0;
		res.clear();
		for(int i=1,x;i<=n;i++) scanf("%d",&x),s+=x+'0',S+=x;
		dfs(s,S);
		printf("%lld\n",ans);
	}
	return 0;
}
