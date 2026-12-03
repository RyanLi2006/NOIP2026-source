#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5e3+10;
const LL mod=1e9+7;
int id,t,n;
LL p;
int a[N];
int re[N],l[N],r[N],b[N];
LL res;
bool st[N];
unordered_map<string,bool> mp;

LL qmi(LL a,LL k){
	LL res=1;
	while(k){
		if(k&1) res=res%mod*a%mod;
		k>>=1;
		a=a*a%mod;
	}
	return res;
}

void dfs2(int u){
	if(u>n){
		for(int i=1;i<=n;i++) b[i]=a[i];
		for(int i=1;i<=n;i++){
			if(r[i]<re[i]) continue;
			for(int j=l[i];j<=r[i];j++) 
				b[j]=re[i];
		}
		int s=0;
		string tmp="";
		for(int i=1;i<=n;i++) tmp+='a'+b[i];
		if(!mp[tmp]){
			for(int i=1;i<=n;i++) s+=b[i];
			res=(res+qmi(p,s))%mod;
			mp[tmp]=1;
		}
	}
	
	for(int i=1;i<=re[u];i++){
		for(int j=re[u]-1;j<=n;j++){
			l[u]=i,r[u]=j;
			dfs2(u+1);
		}
	}
}

void dfs1(int u){
	if(u>n){
		dfs2(1);
		return;
	}
	for(int i=1;i<=n;i++){
		if(st[i]) continue;
		re[u]=i;
		st[i]=1;
		dfs1(u+1);
		st[i]=0;
	}
}

void solve(){
	mp.clear();
	res=0;
	dfs1(1);
	printf("%lld\n",res%mod);
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&id,&t);
	while(t--){
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		solve();
	}
	return 0;
}
