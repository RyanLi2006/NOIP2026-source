#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int f[N][20],g[N][20],a[N],pre[N],suf[N],xx[N];
void solve(){
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i],f[i][0]=a[i]-pre[i-1];
	for(int i=1;i<=n;i++) cin>>xx[i];
	suf[n+1]=0;
	for(int i=n;i;i--) suf[i]=suf[i+1]+a[i],g[i][0]=a[i]-suf[i+1];
	for(int i=1;i<=__lg(n);i++){
		for(int j=1;j+(1<<i)-1<=n;j++) f[j][i]=max(f[j][i-1],f[j+(1<<(i-1))][i-1]);
		for(int j=(1<<i);j<=n;j++) g[j][i]=max(g[j][i-1],g[j-(1<<(i-1))][i-1]);
	}
	for(int qq=1;qq<=q;qq++){
		int x,rr,att;cin>>att>>x>>rr;
		int r=lower_bound(xx+1,xx+1+n,x)-xx,l=r-1,op=1,gl=0;
		while(1){
			if(op==1){
				if(r==n+1||(att<a[r]&&gl)||xx[r]-x>rr) break;
				int p=r-1;
				for(int i=__lg(n-r+1);~i;i--){
					if(p+(1<<i)<=n&&rr>=xx[p+(1<<i)]-x&&att-pre[r-1]>=f[p+1][i]) p+=(1<<i);
				}
				att+=pre[p]-pre[r-1],r=p+1,rr-=(xx[r]-x),x=xx[r],op=0;
				if(r>n) break;
			}else{
				if(l<1||att<a[l]||x-xx[l]>rr) break;
				int p=l+1;
				for(int i=__lg(l);~i;i--){
					if(p>(1<<i)&&rr>=x-xx[p-(1<<i)]&&att-suf[l+1]>=g[p-1][i]) p-=(1<<i);
				}
				att+=suf[p]-suf[l+1],l=p-1,rr-=(x-xx[l]),x=xx[l],op=gl=1;
				if(l<1) break;
			}
		}
		cout<<att<<" \n"[q==qq];
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(NULL),cout.tie(0);
	int cid,T;cin>>cid>>T;//clock_t st=clock();
	while(T--) solve();
	//cerr<<(1.0*(clock()-st)/CLOCKS_PER_SEC)<<"\n";
	return 0;
}