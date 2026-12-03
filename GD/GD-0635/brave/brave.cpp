#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+10,INF = 1e18;
int C,T,n,q,a[N],x[N],s[N],pre_mx[N];
struct quest{
	int b,y,r;
}qst[N];
int find_dst(int pos,int mx){
	int l = 1,r = n;
	while(l<r){
		int mid = (l+r+1)>>1;
		if(abs(x[mid]-pos)<=mx)
			l = mid;
		else
			r = mid-1;
	}
	return l;
}
int b_sch(int v,int l,int r){
	if(l>r) return 0;
	while(l<r){
		int mid = (l+r+1)>>1;
		if(v>=pre_mx[mid])
			l = mid;
		else
			r = mid-1;
	}
	return l;
}
void sp1(int qid){
	int b = qst[qid].b,y = qst[qid].y,r = qst[qid].r;
	int frst = find_dst(y,r);
	int res = b_sch(b,0,frst);
	printf("%lld ",s[res]+b);
}
int findl(int v){
	int l = 0,r = n+1;
	while(l<r){
		int mid = (l+r+1)>>1;
		if(x[mid]<v)
			l = mid;
		else
			r = mid-1;
	}
	return l;
}
int findr(int v){
	int l = 0,r = n+1;
	while(l<r){
		int mid = (l+r)>>1;
		if(x[mid]>v)
			r = mid;
		else
			l = mid+1;
	}
	return l;
}
void sp2(int qid){
	int b = qst[qid].b,y = qst[qid].y,r = qst[qid].r;
	int ql = findl(y),qr = findr(y),hd = 1;
	while(r){
		if(hd==1){
			while(a[qr]<=b&&x[qr]-y<=r&&qr<=n){
				r-=x[qr]-y;
				y = x[qr];
				b+=a[qr];
				qr++;
			}
			if(qr>n||x[qr]-y>r)
				break;
			hd = 0;
		}
		if(hd==0){
			while(a[ql]<=b&&y-x[ql]<=r&&ql>=1){
				r-=y-x[ql];
				y = x[ql];
				b+=a[ql];
				ql--;
			}
			if(ql<1||y-x[ql]>r)
				break;
			hd = 1;
		}
	}
	printf("%lld ",b);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		pre_mx[0] = -INF;
		scanf("%lld%lld",&n,&q);
		for(int i = 1;i<=n;i++){
			scanf("%lld",&a[i]);
			s[i] = s[i-1]+a[i];
			pre_mx[i] = max(pre_mx[i-1],a[i]-s[i-1]);
		}
		for(int i = 1;i<=n;i++)
			scanf("%lld",&x[i]);
		for(int i = 1;i<=q;i++){
			scanf("%lld%lld%lld",&qst[i].b,&qst[i].y,&qst[i].r);
			if(C>=15&&C<=17)
				sp1(i);
			if(C==1||C==4||C==5)
				sp2(i);
		}
		puts("");
	}
	return 0;
}
/*
1 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
