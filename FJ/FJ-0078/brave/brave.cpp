#include <bits/stdc++.h>
#define FOR(i,l,r) for(int i=(l);i<=(r);++i)
#define ROF(i,r,l) for(int i=(r);i>=(l);--i)
#define fir first
#define sec second
#define pii pair<int,int>
#define ll long long
using namespace std;

namespace mycode{

/*
分配30min 

考虑check每个魔物是否被删除？ 

每轮消灭的怪物一定是一个区间 
状态(l,r,b,op)，进行若干个变换 
状态压缩:优化转移？ 
	- 一方面，越向右，对初始值的要求越高 
	- 另一方面，左右端相对独立 
直接跳对吗？ 
应该是有一个log的界，因此复杂度O(n\log n\log V) 
15pts不要了

预计实现时间1.5h，先拼包 
剩下3.5h 

剩下3h 

我已急哭 
*/

const int MAXN=5e5+5;
const int MAXQ=6e5+5;
/*
预处理：前缀和，倍增数组(下一个2a_i-S_i更大的位置，单调栈求出)

每次流程：
	确定当前已处理区间[l,r]，当前第一个右侧位置p，初始时[l,r]=[p,p-1] 
	确定方向后，先不考虑r的限制，倍增至第一个B-S_l<2a_j-S_j的位置，考虑r的消耗，不足则二分到第一个能碰到的位置(upper_bound-1) 
*/

struct WORK{
	int a[MAXN],nxt[MAXN][21],n,stk[MAXN],top;
	ll S[MAXN];
	ll calc(int idx){return 2*a[idx]-S[idx];}
	void build(int N){
		n=N;
		FOR(i,1,n) S[i]=S[i-1]+a[i];
		top=0;
		FOR(i,1,n)FOR(j,0,20) nxt[i][j]=0;
		FOR(i,1,n){
			while(top&&calc(stk[top])<calc(i)) nxt[stk[top--]][0]=i;
			stk[++top]=i;
		}
		while(top) nxt[stk[top--]][0]=0;
		FOR(j,1,20) FOR(i,1,n) nxt[i][j]=nxt[nxt[i][j-1]][j-1];
	}
	int jump(int idx,ll B){
		int p=idx+1;
		if(p==n+1) return n+1;
//		FOR(i,1,n) printf("[%d]",nxt[i][0]);printf("\n");
//		printf("%d\n",p);
		if(B-S[idx]<calc(p)) return p;
		ROF(i,20,0){
			if(nxt[p][i]&&B-S[idx]>=calc(nxt[p][i])){
//				printf("%d->%d\n",p,nxt[p][i]);
				p=nxt[p][i];
			}
		}
		return nxt[p][0]?nxt[p][0]:(n+1);
	}
	ll query(int l,int r){
		l=max(1,l),r=min(r,n);
		if(l>r) return 0;
		return S[r]-S[l-1];
	}
}W[2];//左1右0 

int X[MAXN];
int n,q;
ll calcdis(int x,int y,int op){
	if(op) x=n-x+1,y=n-y+1;
	return abs(X[x]-X[y]);
}

ll solve(int x,ll B,ll R){
	int p=lower_bound(X+1,X+1+n,x)-X,l=p,r=p-1,op=0;
	if(p==n+1) return B;
	if(R<X[r+1]-x) return B;
	R-=X[r+1]-x;
	bool lst=0;
	while(R>=0){//每次开始时默认到了r+1的位置 
		p=W[op].jump(r,B);
//		printf("[%d]\n",p);
		if(R<calcdis(r+1,p,op)||p==n+1){
			if(op){
				p=lower_bound(X+1,X+1+n,X[n-(r+1)+1]-R)-X;
				p=n-p+1;
			}else{
				p=upper_bound(X+1,X+1+n,X[r+1]+R)-X-1;
			}
//			printf("[%d->%d]%lld %lld\n",r+1,p,W[op].query(r+1,p),calcdis(r+1,p,op));
			B+=W[op].query(r+1,p);
			break;
		}
		R-=calcdis(r+1,p,op);
		if(p==r+1){
			if(lst) break;
			lst=1;
		}else lst=0;
		B+=W[op].query(r+1,p-1);
		r=p-1;
//		printf("(%d->%d)\n",r,p);
		
		R-=calcdis(p,l-1,op);
		if(R<0) break;
		l=n-l+1,r=n-r+1;swap(l,r);
		op^=1;
	}
	return B;
}

void work(){
	scanf("%d%d",&n,&q);
	FOR(i,1,n) scanf("%d",&W[0].a[i]),W[1].a[i]=W[0].a[i];
	FOR(i,1,n) scanf("%d",&X[i]);
	X[n+1]=1e9+1,X[0]=-1e9-1;
	reverse(W[1].a+1,W[1].a+1+n);
	W[0].build(n),W[1].build(n);
	int B,idx;ll R;
//	if(cnt==63445){
//		printf("[");
//		FOR(i,1,n) printf("%d ",W[0].a[i]);
//		printf("\n");
//	}
	while(q--){
		scanf("%d%d%lld",&B,&idx,&R);
		printf("%lld ",solve(idx,B,R));
	}
	printf("\n");
}

void main(){
	int c,T;scanf("%d%d",&c,&T);
	while(T--) work();
}

}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	mycode::main();
	return 0;
}
/*
0 1
6 1
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1

0 1
6 1
2 2 30 1 1 1
-6 -4 -2 0 2 4
2 -7 1000

0 1
6 1
26 29 9 1 1 30
-518287044 -518287027 -518287021 -518287001 -518286985 -518286971
26 -518287023 47
*/
