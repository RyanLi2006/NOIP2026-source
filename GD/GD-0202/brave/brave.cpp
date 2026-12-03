#include<bits/stdc++.h>
#define int long long
#define M(a) memset(a,0,sizeof a)
using namespace std;
const int N=5e5+5,M=20,inf=1e18;
int id,T,n,q,lg[N],a[N],s[N],fr[N][M],h[N],fl[N][M];
int x,p[N],now,pos,t,nl,nr;
int getr(int now,int x){
	int k=lg[n-now+1];
	for(int j=k;~j;j--){
		if(now+(1<<j)-1<=n&&fr[now][j]<=x) now+=(1<<j);
		if(now>n) return n+1;
	}
	return now;
}
int getl(int now,int x){
	int k=lg[now];
	for(int j=k;~j;j--){
		if(now-(1<<j)+1>=1&&fl[now][j]<=x) now-=(1<<j);
		if(now<1) return 0;
	}
	return now;
}
void wkr(){
	int r=getr(nr,now-s[nr-1]);
	if(pos+t>=p[r]){
		now+=s[r-1]-s[nr-1];
		nr=r;
		t-=p[r]-pos;
		pos=p[r];
	}
	else{
		x=upper_bound(p+1,p+n+1,pos+t)-p-1;
		if(x>=nr) now+=s[x]-s[nr-1];
		t=0;
	}
}
void wkl(){
	int l=getl(nl,now-h[nl+1]);
	if(pos-t<=p[l]){
		now+=h[l+1]-h[nl+1];
		nl=l;
		t-=pos-p[l];
		pos=p[l];
	}
	else{
		x=lower_bound(p+1,p+n+1,pos-t)-p;
		if(x<=nl) now+=h[x]-h[nl+1];
		t=0;
	}
}
void clr(){
	M(a); M(s); M(h); M(fr); M(fl); M(p);
}
inline int rd(){
	int s=0,f=1; char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c)) s=(s<<3)+(s<<1)+(c^48),c=getchar();
	return s*f;
}
void wt(int x){
	if(x>9) wt(x/10);
	putchar(x%10^48);
}
void solve(){
	n=rd(); q=rd();// clr();
	lg[0]=-1; for(int i=1;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;i++) a[i]=rd();
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
		fr[i][0]=a[i]-s[i-1];
	}
	for(int j=1;j<M;j++)
		for(int i=1;i+(1<<j)-1<=n;i++)
			fr[i][j]=max(fr[i][j-1],fr[i+(1<<j-1)][j-1]);
	h[n+1]=0;//
	for(int i=n;i>=1;i--){
		h[i]=h[i+1]+a[i];
		fl[i][0]=a[i]-h[i+1];
	}
	for(int j=1;j<M;j++)
		for(int i=(1<<j);i<=n;i++)
			fl[i][j]=max(fl[i][j-1],fl[i-(1<<j-1)][j-1]);
	for(int i=1;i<=n;i++) p[i]=rd();
	p[0]=-inf,p[n+1]=inf; 
	while(q--){
		now=rd(); pos=rd(); t=rd();
		nl=lower_bound(p+1,p+n+1,pos)-p-1;
		nr=nl+1;
		while(1){
			int tem=now;
			wkr();
			if(!t||nr==n+1) break;
			wkl();
			if(tem==now||!t||!nl) break;
		}
		wt(now);
		if(q) putchar(' ');
	}
	if(T) putchar('\n');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	id=rd(); T=rd();
	while(T--) solve();
	return 0;
}

