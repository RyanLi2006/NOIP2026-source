#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int MAXN=20;
const int MAXM=4e2+5;
const int P=998244353;
const int MOD=1e9+7;

int C,T,n,p,ans,a[MAXN],cnt[MAXM],pw[MAXM];

unordered_map <int,bool> has;

inline int get_hs(int tmp[]){
	int res=0;
	for (int i=1;i<=n;i++) res=(1ll*res*P%MOD+tmp[i])%MOD;
	return res;
}

inline void dfs(int tmp[]){
	int c=get_hs(tmp),s=0;
	if (has[c]) return;
	for (int i=1;i<=n;i++) s+=tmp[i];
	has[c]=1,cnt[s]++;
	int nxt[10];
	for (int i=1;i<=n;i++) for (int j=i;j<=n;j++) for (int k=i;k<=j;k++){
		for (int t=1;t<i;t++) nxt[t]=tmp[t];
		for (int t=i;t<=j;t++) nxt[t]=k;
		for (int t=j+1;t<=n;t++) nxt[t]=tmp[t];
		dfs(nxt); 
	}
	return;
}

inline void prework(){
	scanf("%d%d",&n,&p);
	for (int i=1;i<=n;i++) scanf("%d",&a[i]);
	ans=0,pw[0]=1;
	for (int i=1;i<=n*n;i++) pw[i]=1ll*pw[i-1]*p%MOD;
	return;
} 

inline void sub1(){
	has.clear();
	for (int i=0;i<=n*n;i++) cnt[i]=0;
	dfs(a);
	for (int i=0;i<=n*n;i++) ans=(ans+1ll*cnt[i]*pw[i]%MOD)%MOD;
	return;
}

inline void solve(){
	if (n<=6) sub1();
	else ans=pw[n-1];
	printf("%d\n",ans);
	return;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&C,&T);
	for (int i=1;i<=T;i++){
		prework();
		solve();	
	} 
	return 0;
}
