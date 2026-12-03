#include<stdio.h>
#include<algorithm>
#define M 500005
#define N 19
using namespace std;
using ll=long long;
int n,q,a[M];
ll b[M],s[M],w1[N][M],w2[N][M];
int gl(int x,ll H){
	H+=s[x];
	for(int i=N-1;~i;--i) if(x-(1<<i)+1>=1&&w1[i][x]<=H) x-=1<<i;
	return x;
}
int gr(int x,ll H){
	H-=s[x-1];
	for(int i=N-1;~i;--i) if(x+(1<<i)-1<=n&&w2[i][x]<=H) x+=1<<i;
	return x;
}
ll cal(ll H,ll p,ll r){
	int cr=lower_bound(b+1,b+n+1,p)-b,cl=cr-1;
	if(cr>n||r<b[cr]-p) return H;
	r-=b[cr]-p;
	while(1){
		bool fl=0;
		int i=gr(cr,H);
		if(b[i]-b[cr]>r) return H+s[upper_bound(b+1,b+n+1,b[cr]+r)-b-1]-s[cr-1];
		fl|=i>cr;
		r-=b[i]-b[cr],H+=s[i-1]-s[cr-1],cr=i;
		if(r<b[cr]-b[cl]) return H;
		r-=b[cr]-b[cl];
		i=gl(cl,H);
		if(b[cl]-b[i]>r) return H+s[cl]-s[lower_bound(b+1,b+n+1,b[cl]-r)-b-1];
		fl|=i<cl;
		r-=b[cl]-b[i],H+=s[cl]-s[i],cl=i;
		if(r<b[cr]-b[cl]) return H;
		r-=b[cr]-b[cl];
		if(!fl) return H;
	}
}
void solve(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;++i) scanf("%d",a+i),s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;++i) w1[0][i]=a[i]+s[i],w2[0][i]=a[i]-s[i-1];
	for(int j=1;j<N;++j) for(int i=1;i+(1<<j)-1<=n;++i)
		w2[j][i]=max(w2[j-1][i],w2[j-1][i+(1<<j-1)]);
	for(int j=1;j<N;++j) for(int i=1<<j;i<=n;++i)
		w1[j][i]=max(w1[j-1][i],w1[j-1][i-(1<<j-1)]);
	for(int i=1;i<=n;++i) scanf("%lld",b+i);
	b[n+1]=1e18,b[0]=-1e18;
	while(q--){
		ll H,p,r;scanf("%lld%lld%lld",&H,&p,&r);
		printf("%lld ",cal(H,p,r));
	}
	puts("");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T;scanf("%*d%d",&T);
	while(T--) solve();
}