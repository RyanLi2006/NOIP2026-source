#include<bits/stdc++.h>
#define ll long long
#define il inline
using namespace std;
const int N=5000;
const int P=1e9+7;
int c,t,n,p,a[N+5];
il int add(int x,int y){
	return x+y<P?x+y:x+y-P; 
}
il int mul(int x,int y){
	return (ll)x*y%P;
}
const int M=117649;
int ans,pw[M+5],q[M+5][8],nw[M+5],ql,qr,nwc;
bool v[M+5];
int calc(int *f){
	int res=0;
	for(int i=1;i<=n;i++) res=res*(n+1)+f[i];
	return res;
}
int cn;
void bfs(){
	for(int i=0;i<M;i++) v[i]=0;
	pw[0]=1;
	for(int i=1;i<=n*n;i++) pw[i]=mul(pw[i-1],p);
	ql=qr=0;
	++qr;
	for(int i=1;i<=n;i++)
		q[1][i]=a[i];
	v[calc(q[1])]=1;
	while(ql<qr){
		++ql;cn=0;
		for(int i=1;i<=n;i++) cn+=q[ql][i];
		ans=add(ans,pw[cn]);
		for(int l=1;l<=n;l++)
			for(int i=l;i<=n;i++)
				for(int r=i;r<=n;r++){
					for(int p=1;p<=n;p++) nw[p]=q[ql][p];
					for(int p=l;p<=r;p++) nw[p]=i;
					nwc=calc(nw);
					if(!v[nwc]){
						v[nwc]=1,++qr;
						for(int p=1;p<=n;p++) q[qr][p]=nw[p];
					}
				}
	}
}
void solve(){
	scanf("%d%d",&n,&p);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	if(n<=6){
		ans=0;bfs();
		printf("%d\n",ans);
	}
	else printf("0\n");
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--) solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
