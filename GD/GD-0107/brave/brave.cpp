#include<bits/stdc++.h>
//#define debug(x) cerr<<#x<<':'<<x<<endl;
using namespace std;
typedef long long ll;
const int N=5e5+55;
const ll inf=1e18;
int c,T;
int n,q;
struct node{
	ll a,x;
	bool operator<(const node&n1)const{ return x<n1.x; }
}g[N];
ll ag[N];
ll xg[N];
ll pre[N];
ll b,y,t;//攻击力，坐标，时长
ll st[25][N];
int l[N],r[N];
inline int lg(int x){ return 31-__builtin_clz(x); }
inline ll st_find(int x,int y){
	int k=lg(y-x+1);
	return max(st[k][x],st[k][y-(1<<k)+1]);
}
inline bool check1(int lo,int hi,ll val){
	ll res=st_find(lo,hi); return res<=val;
}
inline bool check2(int lo,int hi,ll val){
	ll res=st_find(lo,hi); return res>val;
}
int rpos,lpos;
bool go_pos(int nxt){//0打不动；1没时间了 
	if(xg[nxt]-y>t)return 1;
	if(ag[nxt]<=b){
		b+=ag[nxt];
		t-=xg[nxt]-y;
		y=xg[nxt];
		if(xg[r[nxt]-1]-y>t){
			int lo=nxt,hi=xg[r[nxt]-1],mid;
			while(lo<hi){
				mid=lo+hi>>1;
				if(xg[mid]-y<=t){
					lo=mid+1;
				}else hi=mid;
			}t=0;
			b+=pre[lo-1]-pre[nxt];
			return 1;
		}else{
			b+=pre[r[nxt]-1]-pre[nxt];
			t-=xg[r[nxt]-1]-y;
			y=xg[r[nxt]-1];
			rpos=r[nxt];
			return go_pos(r[nxt]);
		}
	}return 0;
}
bool go_neg(int nxt){
	if(y-xg[nxt]>t)return 1;
	if(ag[nxt]<=b){
		b+=ag[nxt];
		t-=y-xg[nxt];
		y=xg[nxt];
		if(y-xg[l[nxt]+1]>t){
			int lo=xg[l[nxt]+1],hi=nxt,mid;
			while(lo<hi){
				mid=lo+hi+1>>1;
				if(y-xg[mid]<=t){
					hi=mid-1;
				}else lo=mid;
			}t=0;
			b+=pre[nxt-1]-pre[lo];
			return 1;
		}else{
			b+=pre[nxt-1]-pre[l[nxt]];
			t-=y-xg[l[nxt]+1];
			y=xg[l[nxt]+1];
			lpos=l[nxt];
			return go_neg(l[nxt]);
		}
	}return 0;
}
inline void go(){
	int pos=lower_bound(xg,xg+1+n,y)-xg;
	if(pos==n){
		printf("%lld ",b);
		return ;
	}rpos=pos;lpos=pos-1;
	while(1){
		ll tmp1=rpos,tmp2=lpos;
		bool flag1=go_pos(rpos);
		if(flag1)break;
		bool flag2=go_neg(lpos);
		if(flag2)break;
		if(tmp1==rpos&&tmp2==lpos)break;
	}
	printf("%lld ",b);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&g[i].a),st[0][i]=g[i].a;
		for(int i=1;i<=n;i++)scanf("%lld",&g[i].x);
		sort(g+1,g+1+n);
		for(int i=1;i<=n;i++)ag[i]=g[i].a,xg[i]=g[i].x;
		for(int k=1;k<22;++k)
			for(int i=1;i+(1<<k)-1<=n;++i)
				st[i][k]=max(st[i][k-1],st[i+(k<<1)-1][k-1]);
		for(int i=1;i<=n;i++)l[i]=r[i]=i,pre[i]=pre[i-1]+g[i].a;
		for(int i=1;i<=n;i++){
			int lo=1,hi=i-1,mid;
			ll val=g[i].a<<1;
			while(lo<hi){
				mid=lo+hi>>1;
				if(check1(lo,hi,val)){
					hi=mid;
				}else lo=mid+1;
			}l[i]=lo-1;
			
			lo=i+1,hi=n;
			while(lo<hi){
				mid=lo+hi>>1;
				if(check2(lo,hi,val)){
					hi=mid;
				}else lo=mid+1;
			}r[i]=lo;
		}
		xg[n+1]=inf;
		xg[0]=-inf;
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&t);
			go();
		}
		puts("");
	}
}
/*
0 2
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
