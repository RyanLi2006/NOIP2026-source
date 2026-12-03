#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define rep(i,x,y) for(int i=x;i<=y;i++)
#define per(i,x,y) for(int i=x;i>=y;i--)


template<class T>
void read(T &x){
	T f=1;x=0;char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) x=x*10+c-'0';
	x*=f;
}


const int N=1e6+5;
const int CF=20;
const int INF=2e9+5;
int n,q;
int a[N],x[N];
LL sma[N];
int mx[CF][2*N],pre[N],nxt[N];
void clear(){
	rep(i,1,n) a[i]=x[i]=pre[i]=nxt[i]=0,sma[i]=0;
	rep(j,0,19) rep(i,1,n) mx[j][i]=0; 
}

int findnxt(int p){
	int r=p;
	per(j,19,0){
		if(mx[j][r]<=2*a[p]) r+=(1<<j); 
		if(r>n) break;
	}
	return min(r,n+1);
}
int findpre(int p){
	int r=p;
	per(j,19,0){
		if(r-(1<<j)<0) continue;
		if(mx[j][r-(1<<j)+1]<=2*a[p]) r-=(1<<j); 
		if(r<1) break;
	}
	return max(r,0);
}
void build(){
	sma[0]=0;
	rep(i,1,n) mx[0][i]=a[i],sma[i]=sma[i-1]+a[i];
	rep(j,1,19) rep(i,1,n){
		mx[j][i]=max(mx[j-1][i],mx[j-1][i+(1<<(j-1))]);
	}
	rep(i,1,n) pre[i]=findpre(i),nxt[i]=findnxt(i);
}

int lbx(LL y){
	if(y<x[1]) return 0;
	int p=1;
	per(j,19,0){
		if(p+(1<<j)>n) continue;
		if(y>=x[p+(1<<j)]) p+=(1<<j);
	}
	return p;
}
int ubx(LL y){
	if(y<=x[1]) return 0;
	int p=1;
	per(j,19,0){
		if(p+(1<<j)>n) continue;
		if(y>x[p+(1<<j)]) p+=(1<<j);
	}
	return p;
}

LL cal(int b,int y,LL r){
	// printf("cal %d %d %lld\n",b,y,r);
	LL tm=0;
	int p=ubx(y)+1;
	if(p>n||x[p]-y>r) return b;
	int L=p-1,R=p,op=1;LL B=b;tm=x[p]-y;
	while(tm<=r && (p>=1&& p<=n)&&(L>=1 || R<=n)){
		// printf("tm=%lld B=%lld p=%d L=%d R=%d\n",tm,B,p,L,R);
		if(op){
			if(B<a[p]){
				op=0;R=p;tm+=x[R]-x[L];
				p=L;
				continue;
			}
			if(r-tm<INF){
				int rm=lbx(x[p]+r-tm);
				if(rm<nxt[p]-1){
					B+=sma[rm]-sma[p-1];
					break;
				}
			}
			B+=sma[nxt[p]-1]-sma[p-1];
			R=nxt[p];
			if(nxt[p]>n) break;
			tm+=x[nxt[p]]-x[p];p=nxt[p];
		}
		else{
			if(B<a[p]){
				op=1;L=p,p=R;
				if(B<a[R]) break;
				tm+=x[R]-x[L];
				continue;
			}
			if(r-tm<INF){
				int lm=ubx(x[p]-(r-tm))+1;
				if(lm>pre[p]+1){
					B+=sma[p]-sma[lm-1];
					break;
				}
			}
			B+=sma[p]-sma[pre[p]];
			L=pre[p];
			if(pre[p]<1) break;
			tm+=x[p]-x[pre[p]];p=pre[p];
		}
	}
	return B;
}

LL ans[N];
int b,y;LL r;
void work(){
	read(n),read(q);
	rep(i,1,n) read(a[i]);
	rep(i,1,n) read(x[i]);
	build();
	rep(i,1,q){
		read(b),read(y),read(r);
		ans[i]=cal(b,y,r);
	}
	rep(i,1,q) printf("%lld ",ans[i]);
	printf("\n");
	clear();
}



int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;read(c),read(t);
	memset(a,0,sizeof(a));
	memset(x,0,sizeof(x));
	memset(sma,0,sizeof(sma));
	memset(mx,0,sizeof(mx));
	memset(pre,0,sizeof(pre));
	memset(nxt,0,sizeof(nxt));
	rep(_,1,t){
		work();
	}
	return 0;
}