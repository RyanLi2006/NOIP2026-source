#include<bits/stdc++.h>
#define ls(u) ((u)<<1)
#define rs(u) (((u)<<1)|1)
#define pcnt(n) __builtin_popcount(n)
using namespace std;
typedef long long ll;
typedef pair<int,int> PII;
const ll N=105,INF=0x3f3f3f3f3f3f3f;
int n,p,a[N],d[N],q[N],r[N],l[N],cnt,ans[N][N];
void solve(){
	cin>>n>>p;int cnt=(1<<(n-1));
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int mask=0;mask<=cnt;mask++){
		d[0]=-1;
		for(int i=1;i<=n;i++)d[i]=(bool)(mask&(1<<(i-1)));
		for(int i=1;i<=n;i++)if(d[i]!=d[i-1])l[cnt]=i-1,l[++cnt]=i;
		if(cnt&1)l[1]=l[cnt],cnt--;
		for(int i=1;i<=cnt;i++){
			int len=r[i]-l[i]+1;
			for(int j=1;j<=len;j++){
				int now=(l[i]+j-2+n)%n+1;
				ans[i][j]=a[now]*len;
			}
		}
		
	}
}
int main(){
	freopen("brid.in","r",stdin);
	freopen("brid.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
