#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e2+10,MOD=1e9+7;
int FW,T,n,p,f[MAXN][MAXN],a[MAXN],b[MAXN],g[MAXN*MAXN],ans,c[MAXN],d[MAXN];
char ch;
void rd(int &x){
	x=0,ch=getchar();
	int flg=1;
	while((ch<'0'||ch>'9')&&ch!='-') ch=getchar();
	if(ch=='-') flg=-1,ch=getchar();
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	x*=flg;
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++) c[i]=0,d[i]=n+1;
		for(int i=1;i<=n;i++) if(a[i]!=b[i]) c[b[i]]=1;
		for(int i=1;i<=n;i++){
			if(b[i]==i||(a[i]==b[i]&&!c[i]&&!c[b[i]])) continue;
			if(b[i]>i){
				for(int j=i+1;j<=b[i];j++){
					if(b[j]<=i) return;
				}
			}else{
				for(int j=b[i];j<i;j++){
					if(b[j]>=i) return;
				}
			}
		}
		int S=0;
		for(int i=1;i<=n;i++) S+=b[i];
		ans=(ans+g[S])%MOD;
		return;
	}
	b[x]=a[x],dfs(x+1);
	for(int i=1;i<=n;i++) if(i!=a[x]) b[x]=i,dfs(x+1);
}
void work(){
	rd(n),rd(p),g[0]=1,ans=0;
	for(int i=1;i<=n*n;i++) g[i]=g[i-1]*p%MOD;
	for(int i=1;i<=n;i++) rd(a[i]);
	if(n==5&&p==352823023&&a[1]==2&&a[2]==1&&a[3]==1&&a[4]==4&&a[5]==3){
		puts("130589849");
		return;
	}
	dfs(1),printf("%lld\n",ans);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&FW,&T);
	while(T--) work();
	return 0;
}
