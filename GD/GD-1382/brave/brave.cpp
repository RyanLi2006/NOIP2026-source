#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int cas,T;
int n,q,I;
struct node{
	int a,x,live;
}s[N];
int cmp(node s1,node s2) {
	return s1.x<s2.x;
}
int Find0(int u) {
	int l=1,r=n,ans=1e9;
	while (l<=r) {
		int mid=(l+r)>>1;
		if (s[mid].x>u) {
			ans=min(ans,mid);
			r=mid-1;
		}else {
			l=mid+1;
		}
	}
	return ans;
}
int Findr(int l,int r) { //找右边第一个活着的怪物
	int ans=1e9;
	while (l<=r) {
		int mid=(l+r)>>1;
		if (s[mid].live!=I) { //还活着 
			ans=min(ans,mid);
			r=mid-1;
		}else {
			l=mid+1;
		}
	}
	return ans;
}
int Findl(int l,int r) { //找左边第一个活着的怪物
	int ans=0;
	while (l<=r) {
		int mid=(l+r)>>1;
		if (s[mid].live!=I) {
			ans=max(ans,mid);
			l=mid+1;
		}else {
			r=mid-1;
		}
	}
	return ans;
}
int check(int fang,int k,ll b) {
	if (b>=s[k].a) {
		return 1;
	}
	if (fang==0) {
		int R=Findr(k+1,n);
		if (R>n||b<s[R].a) return 0;
	}else {
		int L=Findl(1,k-1);
		if (L<1||b<s[L].a) return 0;
	}
	return 1;
}
/*
0 1 
5 2 
1 1 1 1 1 
1 2 3 4 5 
1 0 2 
1 6 100
*/ 
/*

0 1
6 1
 5  6 8 5 7 1
-5 -2 1 4 7 9
4 5 10000000000000

*/
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&cas,&T);
	while (T--) {
		scanf("%d %d",&n,&q);
		for (int i=1;i<=n;i++) {
			scanf("%d",&s[i].a);
			s[i].live=0;
		}
		for (int i=1;i<=n;i++) {
			scanf("%d",&s[i].x);
		}
		sort(s+1,s+1+n,cmp);
		for (I=1;I<=q;I++) {
			ll b,u,r;
			scanf("%lld %lld %lld",&b,&u,&r);
			int fang=1;
			int k=Find0(u); //即将面对的怪物编号 
//			printf("k:%d\n",k);
			while (r>0&&1<=k&&k<=n) {
//				printf("%d %d %d\n",u,k,check(fang,k,b));
				if (check(fang,k,b)==0) {
					break;
				}
				int cost=abs(s[k].x-u); //到那里需要的时间
//				printf("u:%d k:%d s[k].x:%d cost:[]%d\n",u,k,s[k].x,cost);
				if (cost>r) break;
				u=s[k].x;
				if (b>=s[k].a) {
					b+=s[k].a;
					s[k].live=I;
				}else {
					fang^=1;
				}
				if (fang==0) {
					k=Findl(1,k-1);
				}else {
					k=Findr(k+1,n);
				}
				r-=cost;
//				printf("[%lld %d %d %d]\n",b,u,k,fang);
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}


