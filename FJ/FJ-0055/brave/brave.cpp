#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline void dd(int &ss){
	ss=0;int ff=1;char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') ff=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		ss=ss*10+ch-'0';
		ch=getchar();
	}
	ss*=ff;
}
inline void ddll(ll &ss){
	ss=0;int ff=1;char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') ff=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		ss=ss*10+ch-'0';
		ch=getchar();
	}
	ss=ss*ff;
}
const int N=5e5+5;
int n,m,c,a[N],ps[N];
ll sum[N],maxn;
struct node{
	int b,y,id;
	ll res;
}Q[N];
ll solve1(int tt){
	if(Q[tt].y>ps[n]) return 1ll*Q[tt].b;
	int l=lower_bound(ps+1,ps+1+n,Q[tt].y)-ps,r=l;
	int nw=Q[tt].y,fl=1;ll nr=Q[tt].res,nb=Q[tt].b;
	if(ps[l]-nw>Q[tt].res) return nb;
	if((nb<a[l]&&l==1)||(nb<a[l]&&nb<a[l-1])) return nb;
	if(nb>=a[l]){
		nr-=(ps[l]-nw),nw=ps[l],nb+=a[l],fl=1;
	}else{
		nr=nr-(ps[l]-nw)-(ps[l]-ps[l-1]),fl=0;
		if(nr<0) return nb;
		nw=ps[l-1],nb+=a[l-1],fl=0;
		l=l-1,r=l;
	}
	while(nr){
		if(fl){
			if(r==n) break;
			if(ps[r+1]-nw>nr) break;
			nr-=ps[r+1]-nw,nw=ps[r+1];
			if(a[r+1]<=nb){
				nb+=a[r+1],++r;
			}else{
				fl=0;
				if(a[l-1]>nb||l==1) break;
			}
			continue;
		}
		if(l==1) break;
		if(nw-ps[l-1]>nr) break;
		nr-=nw-ps[l-1],nw=ps[l-1];
		if(a[l-1]<=nb){
			nb+=a[l-1],--l;
		}else{
			fl=1;
			if(a[r+1]>nb||r==n) break;
		}
	}
//	cerr<<r<<endl;
	return nb;
}
ll solve2(int tt){
	if(Q[tt].y>ps[n]) return 1ll*Q[tt].b;
	int l=lower_bound(ps+1,ps+1+n,Q[tt].y)-ps,r=l;
	int nw=Q[tt].y,fl=1;ll nr=Q[tt].res,nb=Q[tt].b;
	if(ps[l]-nw>Q[tt].res) return nb;
	if((nb<a[l]&&l==1)||(nb<a[l]&&nb<a[l-1])) return nb;
	if(nb>=a[l]){
		nr-=(ps[l]-nw),nw=ps[l],nb+=a[l],fl=1;
	}else{
		nr=nr-(ps[l]-nw)-(ps[l]-ps[l-1]),fl=0;
		if(nr<0) return nb;
		nw=ps[l-1],nb+=a[l-1],fl=0;
		l=l-1,r=l;
	}
//	cout<<"cnm"<<" "<<nb<<endl;
	sum[0]=0;
	while(nr){
		if(fl){
			if(r==n) break;
			if(ps[r+1]-nw>nr) break;
			nr-=ps[r+1]-nw,nw=ps[r+1];
			if(a[r+1]<=nb){
				nb+=a[r+1],++r;
				if(nb>=maxn){
					int yu=upper_bound(ps+1,ps+1+n,nw+nr)-ps-1;
					nb+=(sum[yu]-sum[r]);
					break;
				}
			}else{
				fl=0;
				if(a[l-1]>nb||l==1) break;
			}
			continue;
		}
		if(l==1) break;
		if(nw-ps[l-1]>nr) break;
		nr-=nw-ps[l-1],nw=ps[l-1];
		if(a[l-1]<=nb){
			nb+=a[l-1],--l;
			if(nb>=maxn){
				int yu=lower_bound(ps+1,ps+1+n,nw-nr)-ps;
				nb+=sum[l-1]-sum[yu-1];
				break;
			}
		}else{
			fl=1;
			if(a[r+1]>nb||r==n) break;
		}
	}
	return nb;
}
ll minn[N],ans[N];
bool cmp(node xx,node yy){
	return xx.b<yy.b;
}
void solve3(){
	minn[1]=a[1];
	for(int i=2;i<=n;++i){
		if(minn[i-1]+sum[i-1]>=a[i]) minn[i]=minn[i-1];
		else minn[i]=1ll*a[i]-sum[i-1];
//		if(i<=10)
//		cerr<<minn[i]<<endl;
	}
	for(int i=1;i<=m;++i) Q[i].id=i;
	sort(Q+1,Q+1+m,cmp);
	int r=0;
	for(int i=1;i<=m;++i){
		ll nb=Q[i].b;
		while(nb>=minn[r+1]&&r<n) ++r;
		int yu=upper_bound(ps+1,ps+1+n,Q[i].y+Q[i].res)-ps-1;
		yu=min(yu,r);
		ans[Q[i].id]=sum[yu]+nb;
	}
	for(int i=1;i<=m;++i){
		printf("%lld",ans[i]);
		if(i<m) putchar(' ');
	}
}
void qqq(int op){
	dd(n),dd(m);
	for(int i=1;i<=n;++i) dd(a[i]);
	for(int i=1;i<=n;++i) dd(ps[i]);
	for(int i=1;i<=m;++i){
		dd(Q[i].b),dd(Q[i].y),Q[i].id=i;
		ddll(Q[i].res);
	}
	maxn=0;
	for(int i=1;i<=n;++i) sum[i]=sum[i-1]+1ll*a[i],maxn=max(maxn,1ll*a[i]);
	if(10<=op&&op<=12){
		for(int i=1;i<=m;++i){
			printf("%lld",solve2(i));
			if(i<m) putchar(' ');
		}
		return ;
	}
	if(op>=15&&op<=17){
		solve3();
		return ;
	}
	for(int i=1;i<=m;++i){
		printf("%lld",solve1(i));
		if(i<m) putchar(' ');
	}
	return ;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t;
	dd(c),dd(t);
	while(t--){
		qqq(c);
		putchar('\n');
	}
}
