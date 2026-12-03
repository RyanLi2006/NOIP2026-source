#include "bits/stdc++.h"
using namespace std;
typedef long long ll1;
const ll1 MOD=998244353,PP=17;
const int mod=1e9+7;
map<ll1,bool>hashmap;
int n,p,Ans;
int ksm[10005];
ll1 HASH(vector<int> a){
	ll1 res=0;
	for(auto x:a){
		res=res*PP%MOD;
		res=(1ll*res+1ll*x)%MOD;
	}
	return res;
}
void dfs(vector<int> a){
	ll1 hs=HASH(a);
	if(hashmap[hs])return;
	hashmap[hs]=1;
	int sm=0;
	for(auto x:a)sm+=x;
	Ans=(Ans+ksm[sm])%mod;
	vector<int> b;
	for(int l=0;l<n;l++)
	for(int r=l;r<n;r++)
	for(int x=l;x<=r;x++){
		b.clear();b=a;
		for(int i=l;i<=r;i++)b[i]=x+1;
		dfs(b);
	}
}
void work(){
	scanf("%d%d",&n,&p);
	ksm[0]=1;
	for(int i=1;i<=10000;i++)
		ksm[i]=(1ll*ksm[i-1]*p)%mod;
	vector<int>A;
	A.clear();
	hashmap.clear();
	for(int x,i=0;i<n;i++){
		scanf("%d",&x);
		A.emplace_back(x);
	}
	Ans=0;
	dfs(A);
	printf("%d\n",Ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int Tid,T;
	scanf("%d%d",&Tid,&T);
	while(T--){
		work();
	}
	return 0;
}