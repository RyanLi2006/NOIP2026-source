#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
#include <string>
#include <algorithm>
#include <queue>
using namespace std;
const int N=5e+5+5,N1=2005;
int n,q;
long long st[N],cnt[N];
struct Node{
	int a,x;
}a[N];

void init(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++) scanf("%d",&a[i].a);
	for(int i=1;i<=n;i++) scanf("%d",&a[i].x);
}

int find(int y){
	int l=1,r=n,mid=(l+r)>>1,res=n+1;
	while (l<=r){
		if(a[mid].x>y){res=mid;r=mid-1;}
		else l=mid+1;
		mid=(l+r)>>1;
	}
	return res;
}

void calc1(long long &b,int y,long long ri){
	int st=find(y),d=0,l,r,now;
	bool flag=0;
	l=st-1; r=now=st; ri-=(a[st].x-y);
	if(st>n || ri<0) return;
	//cout<<"**"<<st<<' '<<b<<' '<<y<<' '<<ri<<'*';
	while (1){
		if(now<1 || now>n) return;
		if(a[now].a<=b){
			b+=a[now].a; flag=false;
			if(d==0){
				if(r==n || a[r+1].x-a[r].x>ri)return;
				ri-=(a[r+1].x-a[r].x); r++; now=r;
			}
			else{
				if(l==1 || a[l].x-a[l-1].x>ri)return;
				ri-=(a[l].x-a[l-1].x); l--; now=l;
			}
		}
		else{
			if(flag) return;
			flag=true;
			if(a[r].x-a[l].x>ri) return;
			ri-=(a[r].x-a[l].x);
			now=(d==0?l:r);	d=1-d;
		}
	}
}

void solve1(int cnt){
	int y;
	long long b,r;
	for(int i=1;i<=q;i++){
		scanf("%lld%d%lld",&b,&y,&r);
		calc1(b,y,r);
		printf("%lld ",b);
	}
	printf("\n");
}

void calc2(long long b,int y,long long ri){
	int l=1,r=n,mid=(l+r)>>1,res=0;
	while (l<=r){
		if(st[mid]>b || a[mid].x-y>ri) r=mid-1;
		else{l=mid+1;res=mid;}
		mid=(l+r)>>1;
	}
	printf("%lld ",b+cnt[res]);
}

void solve2(){
	int y;
	long long b,r;
	for(int i=1;i<=n;i++) cnt[i]=cnt[i-1]+a[i].a;
	for(int i=1;i<=n;i++) st[i]=max(st[i-1],a[i].a-cnt[i-1]);
	for(int i=1;i<=q;i++){
		scanf("%lld%d%lld",&b,&y,&r);
		calc2(b,y,r);
	}
	printf("\n");
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T,cnt=0;
	scanf("%d%d",&c,&T);
	while (T--){
		init(); cnt++;
		if(n<=2000) solve1(cnt);
		else if(15<=c && c<=17) solve2();
	}
	return 0;
}
