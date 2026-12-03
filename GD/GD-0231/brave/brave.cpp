#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,n) for(int i=(a);i<=(n);++i)
#define per(i,a,n) for(int i=(n);i>=(a);--i)
#define SZ(x) ((int)(x).size())

typedef long long ll;
typedef pair<int,int> pii;

const int maxn=5e5+10,lgn=30;

inline int rdint(){
	char ch=getchar();
	bool w=false;
	while(!isdigit(ch)){
		w|=ch='-';
		ch=getchar();
	}
	int x=0;
	while(isdigit(ch)){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return w?-x:x;
}

inline ll rdll(){
	char ch=getchar();
	bool w=false;
	while(!isdigit(ch)){
		w|=ch='-';
		ch=getchar();
	}
	ll x=0;
	while(isdigit(ch)){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return w?-x:x;	
}

int n,q,x[maxn],a[maxn],l1,l2;
ll res[maxn],sum[maxn];
struct node{
	int b,y,id;
	ll r;
}h[maxn];
struct info{
	int l,r;
	ll sum;
}pre[lgn],suf[lgn],tmp[lgn];
vector<int> pos[maxn];
 
inline bool cmpy(node A,node B){
	return A.y==B.y?A.id<B.id:A.y<B.y;
}

int stk[68];
inline void pr(ll x,bool ok){
	int top=0;
	do{
		stk[++top]=x%10;
		x/=10;
	}while(x);	
	while(top) putchar(stk[top--]+'0');
	putchar(ok?'\n':' '); 
}

inline void add(int p){
	suf[++l2]={p,p,a[p]};
//	printf("#id %d\n",p);
//	puts("pre");
//	rep(i,1,l2){
//		printf("ask %d %d %lld\n",suf[i].l,suf[i].r,suf[i].sum);
//	}	
	per(i,2,l2){
		ll V=a[suf[i-1].l];
		if(suf[i].sum+a[suf[i].l]>=V){
			suf[i-1].l=suf[i].l;
			suf[i-1].sum+=suf[i].sum;
			l2--;
		} 
		else break;
	}
//	puts("after");
//	rep(i,1,l2){
//		printf("ask %d %d %lld\n",suf[i].l,suf[i].r,suf[i].sum);
//	}	
}

inline void del(int p){
	if(!l1) return;
	if(pre[l1].l==pre[l1].r) l1--;
	else pre[l1].r--,pre[l1].sum-=a[p];
	int l=pre[l1].l,r=pre[l1].r;
	if(l!=r){
		l1--;
		int o=0,lst=r;
		ll sum=0;
		per(i,l,r){
			if(sum+a[lst]>=a[i]) sum+=a[i];
			else{
				tmp[++o]={i+1,lst,sum};
				lst=i;
				sum=a[i];
			}
		}
		tmp[++o]={l,lst,sum};
		per(i,1,o) pre[++l1]=tmp[i];
	}
//	per(i,2,l1){
//		ll V=a[pre[i-1].r];
//		if(a[pre[i].r]+pre[i].sum>=V){
//			pre[i-1].r=pre[i].r;
//			pre[i-1].sum+=pre[i].sum;
//			l1--;
//		} 
//		else break;
//	}
}

inline void calc(int p){
	int b=h[p].b,y=h[p].y,id=h[p].id;
	ll r=h[p].r,ans=b;
	int pl=l1,pr=l2,ps=1;
	while(r>0){
//		puts("ok");
//		printf("# %d %d %d %d %lld %d %d\n",id,ps,pl,pr,ans,a[sr],a[sl]);
		int sl=suf[pr].l,sr=pre[pl].r;
		if((!pr||ans<a[sl])&&(!pl||ans<a[sr])) break;
		if(ps>0){ //right
			if(!pr) break;
			if(ans<a[sl]){// not eat
				r-=x[sl]-y;
				y=x[sl];
				ps=-ps;
				continue;
			}
			if(r>=x[suf[pr].r]-y){ // all 
//				puts("all");
				r-=x[suf[pr].r]-y;
				ans+=suf[pr].sum;
				y=x[suf[pr].r];
				pr--;
				continue;
			}
			else{ // end
				int L=sl-1,R=suf[pr].r+1;
				while(L+1<R){
					int mid=(L+R)>>1;
					if(r>=x[mid]-y) L=mid;
					else R=mid;
				}
				ans+=sum[L]-sum[sl-1];
				break;
			}
		}
		else{ //left
			if(!pl) break;
			int op=pre[pl].l;
			if(ans<a[sr]){// not eat
				r-=y-x[sr];
				y=x[sr];
				ps=-ps;
				continue;
			}
			if(r>=y-x[op]){ // all 
				r-=y-x[op];
				ans+=pre[pl].sum;
				y=x[op];
				pl--;
				continue;
			}
			else{ // end
				int L=op-1,R=sr+1;
				while(L+1<R){
					int mid=(L+R)>>1;
					if(r>=y-x[mid]) R=mid;
					else L=mid;
				}
				ans+=sum[sr]-sum[R-1];
				break;
			}
		}
	}
	res[id]=ans;
}

inline void init(){
	l1=l2=0;
	int l=1,r=n;
	int o=0,lst=r;
	ll sum=0;
	per(i,l,r){
		if(sum+a[lst]>=a[i]) sum+=a[i];
		else{
			tmp[++o]={i+1,lst,sum};
			lst=i;
			sum=a[i];
		}
//		printf("# %d %lld %d %d\n",o,sum,i,lst);
	}
	tmp[++o]={l,lst,sum};
	per(i,1,o) pre[++l1]=tmp[i];	
}

int t=0;

inline void solve(){
	n=rdint(); q=rdint();
	rep(i,1,n){
		a[i]=rdint(),pos[i].clear();	
		sum[i]=sum[i-1]+a[i];
	}
	rep(i,1,n) x[i]=rdint();
	init();
	rep(i,1,q){
		int b=rdint(),y=rdint();
		ll r=rdll();
		h[i]={b,y,i,r};
//		printf("#h %d %d %lld %d\n",b,h[i].y,r,i);
	} 
//	if(t==28406){
//		printf("%d %d\n",n,q);
//		rep(i,1,n) printf("%d%c",a[i]," \n"[i==n]);
//		rep(i,1,n) printf("%d%c",x[i]," \n"[i==n]);
//		rep(i,1,q) printf("%d %d %lld\n",h[i].b,h[i].y,h[i].r);
//	}
//	return;
	sort(h+1,h+1+q,cmpy);
	int p=1;
	rep(i,1,n){
		while(p<=q && h[p].y<x[i]){
//			printf("%d %d %d\n",x[i],h[p].y,h[p].id);
			pos[i].emplace_back(p);
			p++;
		}
	}

//	printf("@@@ %d %d\n",p,q);
	if(p<=q) rep(i,p,q) calc(i);
	per(i,1,n){
		add(i);
		del(i);
//		if(i==4){
//			rep(i,1,l1){
//				printf("askpre %d %d %lld\n",pre[i].l,pre[i].r,pre[i].sum);
//			}	
//		}	
//		if(i==3){
//			rep(i,1,l2){
//				printf("ask %d %d %lld\n",suf[i].l,suf[i].r,suf[i].sum);
//			}	
//		}
		for(auto id:pos[i]) calc(id);
	
	}
	rep(i,1,q) pr(res[i],i==q);
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,_=1;
	c=rdint(); _=rdint();
	while(_--){
		t++;
		solve();	
	}
}
/*
0 1
6 6
30 8 1 8 1 1
-6 -4 -2 0 2 4
7 -1 4
7 -1 5
7 -1 6
6 -1 1000
7 -1 1000
8 -1 1000
*/


