#include<bits/stdc++.h>
#define fir first
#define se second
using namespace std;
typedef long long ll;
typedef pair<int,int> PII;
template <typename ty>
inline void read(ty &x) {
	x=0; bool f=0; char c=getchar();
	while(c<'0'||c>'9') {
		if(c=='-') f=1;
		c=getchar();
	}
	while(c>='0'&&c<='9') {
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	if(f) x=-x;
}
template <typename ty,typename ...T>
inline void read(ty &x,T &...te) {
	read(x); read(te...);
}
const int N=10;
const int MOD=1e9+7;
ll res;
int n,p;
ll pw[N];
int a[N];
namespace Subtask1{
set<vector<int>>st;
bool bk[N];
void dfs() {
	int sav[N],savbk[N];
	for(int i=1;i<=n;i++) sav[i]=a[i];
	for(int i=1;i<=n;i++) savbk[i]=bk[i];
	vector<int>vec;
//	puts("?");
//	for(int i=1;i<=n;i++) printf("%d ",a[i]); puts("");
//	for(int i=1;i<=n;i++) printf("%d ",bk[i]); puts("");
	for(int i=1;i<=n;i++) vec.push_back(a[i]);
	st.insert(vec);
	for(int col=1;col<=n;col++) {
		for(int j=col;j<=n;j++) if(!bk[j]) {
			for(int k=col;k<=j;k++) if(!bk[k]) a[k]=col,bk[k]=true;
			dfs();
			for(int k=col;k<=j;k++) a[k]=sav[k],bk[k]=savbk[k];
		}
		for(int j=col;j>=1;j--) if(!bk[j]) {
			for(int k=j;k<=col;k++) if(!bk[k]) a[k]=col,bk[k]=true;
//			printf("try:%d %d\n",col,j);
			dfs();
//			printf("not try:%d %d\n",col,j);
			for(int k=1;k<=n;k++) a[k]=sav[k],bk[k]=savbk[k];
		}
	}
}
void solve() {
	st.clear();
	dfs();
	ll res=0;
	for(vector<int>vec:st) {
//		puts("vec");
//		for(int x:vec) printf("%d ",x); puts("");
		ll ans=1;
		for(int x:vec) ans=ans*pw[x]%MOD;
		(res+=ans)%=MOD;
	}
	printf("%lld\n",res);
}
}
//namespace Subtask2{
//ll f[N][N][2];
//void solve() {
//	for(int i=0;i<=n+1;i++) for(int j=0;j<=n+1;j++) f[i][j][0]=f[i][j][1]=0;
//	for(int i=1;i<=n;i++) f[i][i][0]=1;
//	for(int l=n;l>=1;l--) 
//		for(int r=l;r<=n;r++) {
//			for(int k=l-1;k<=r;k++) 
//			(f[l-1][r][0]+=f[l][r][1]*)%=MOD;
//			f[l][r][1]=;
//		}
//}
//}
void solve() {
	read(n,p);
	for(int i=1;i<=n;i++) read(a[i]);
	pw[0]=1;
	for(int i=1;i<=n;i++) pw[i]=pw[i-1]*p%MOD;
//	if(c==1||c==2) 
	Subtask1::solve(); 
//	else Subtask2::solve();
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	read(c,T);
	while(T--) solve();
	return 0;
}

