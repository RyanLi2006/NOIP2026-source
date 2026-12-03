#include<bits/stdc++.h>
using namespace std;

const int MAXN=5e3+10,MOD=1e9+7;

int c,t,n,p,ans;
int a[MAXN],b[MAXN];

int power(int x,int y){
	if (!y) return 1;
	int res=power(x,y>>1);
	return 1ll*res*res%MOD*(y&1?x:1ll)%MOD;
}

void getres(){
	for (int i=1;i<=n;i++)
		if (b[i]!=a[i]&&b[b[i]]!=b[i]) return;
	int res=0;
//	for (int i=1;i<=n;i++)
//		cout <<b[i] <<' ';
//	cout <<endl;
	for (int i=1;i<=n;i++) res+=b[i];
	ans=(ans+1ll*power(p,res))%MOD;
}

void dfs(int id){
	if (id>n) {getres();return;}
	for (int i=0;i<=n;i++)
		{b[id]=i;dfs(id+1);}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("brid.out","w",stdout);
	scanf("%d%d",&c,&t);
	while (t--){
		scanf("%d%d",&n,&p);ans=0,b[0]=MAXN;
		for (int i=1;i<=n;i++) scanf("%d%d",&a[i]);
		dfs(1);printf("%d\n",ans);
	}
	return 0;
} 
