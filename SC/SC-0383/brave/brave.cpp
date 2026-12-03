#include<iostream>
#include<cstring>
#include<cmath>
#include<cstdio>
#include<algorithm>
using namespace std;
const int mx=5e5+10;
int t,n,q;
long long b,y,r,ans;
struct node{
	long long p,z;
}f[mx];
int find(long long y){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)>>1;
		if(f[mid].p>y) r=mid;
		else l=mid+1;
	}
	return l;
}
void _go(int x,long long yong,long long ti,bool flag){
	if(x!=n&&x!=1&&yong<f[x].z&&((yong<f[x-1].z&&!flag)||(yong<f[x+1].z&&flag))) {ans=yong;return;}
	if(flag){
		for(int i=x+1;i<=n;i++){
			long long dis=f[i].p-f[i-1].p;
			if(ti<dis||i>n) {ans=yong;return;}
			if(yong>=f[i].z) {
				yong+=f[i].z;
				ti-=dis;
			}
			else{_go(i,yong,ti,0);return;}
			if(i==n) ans=yong;
		}
	}
	else{
		for(int i=x-1;i>=1;i--){
			long long dis=f[i+1].p-f[i].p;
			if(ti<dis||i<1) {ans=yong;return;}
			if(yong>=f[i].z) {
				yong+=f[i].z;
				ti-=dis;
			}
			else{_go(i,yong,ti,1);return;}
		}
	}
	ans=yong;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&t,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&f[i].z);
		for(int i=1;i<=n;i++) scanf("%lld",&f[i].p);
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);
			if(y>f[n].p) {printf("%lld ",b);continue;}
			int start=find(y);
			r-=f[start].p-y;
			if(r<0) {printf("%lld ",b);continue;}
			if(f[start].z<=b) b+=f[start].z,_go(start,b,r,1);
			else _go(start,b,r,0);
			printf("%lld ",ans);
		}
		printf("\n");
	}
	return 0;
}