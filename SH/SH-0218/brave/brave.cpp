#include<cstdio>
#include<algorithm>
#include<cstring>
#define inf 0x3f3f3f3f3f3f3f3f
//inf : 1e18 can ->1e15 , nouse 
using namespace std;
int ls[1000020*64],rs[1000020*64],stamp[1000020*64],num[1000020*64];
int cnt=0;//remember!
inline void pushup(int fa,int time){
	num[fa] = num[ls[fa]] + num[rs[fa]];
	stamp[fa] = time;
}
inline int getstamp(int left, int right){
	return (num[right]>num[left])?stamp[right]:1919810;
}
int rootsl[500010];
int rootsr[500010];
long long S[500010],S_[500010];
long long X[500010];
long long A[500010];
int C,T,N,Q;
int op(long long x, long long l, long long r, int rt, int time){
	int rt_=rt;
	rt=++cnt;
	if(!rt_){
		rt_=rt;
	}
	if(l==r){
		num[rt]+=1;
		stamp[rt]=time;
	}else{
		
		long long mid=(l+r)>>1;
		
		if(x<=mid){
			rs[rt]=rs[rt_];
			ls[rt]=op(x,l,mid,ls[rt_], time);
		}else{
			ls[rt]=ls[rt_];
			rs[rt]=op(x,mid+1,r,rs[rt_], time);
		}
		pushup(rt,time);
	}
	return rt;
}
int qry(long long ll, long long rr, int rt1, int rt2, long long l, long long r){
	if(ll<=l&&r<=rr){
		return getstamp(rt1,rt2);
	}else{
		int ans=1919810;
		long long mid=(l+r)>>1;
		if(ll<=mid){
			ans = min( ans, qry(ll, rr, ls[rt1], ls[rt2], l, mid));
		}
		if(rr>=mid+1){
			ans = min( ans, qry(ll, rr, rs[rt1], rs[rt2], mid+1, r));
		}
		return ans;
	}
}
inline int FLOOR(long long x){
	int l=1,r=N;
	while(l!=r){
		int mid=(l+r+1)>>1;
		if(x>=X[mid]){
			l=mid;
		}else{
			r=mid-1;
		}
	}
	return l;
}
inline int CEIL(long long x){
	int l=1,r=N;
	while(l!=r){
		int mid=(l+r)>>1;
		if(x<=X[mid]){
			r=mid;
		}else{
			l=mid+1;
		}
	}
	return l;
}

int main(){
	//freopen("brave.in", "r", stdin);
	//freopen("brave.out", "w", stdout);	
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&N,&Q);
		//printf("%d\n",N);
		memset(rootsl,0x00,4*(N+5));
		memset(rootsr,0x00,4*(N+5));
		memset(num,0x00,128*4*(N+5));
		for(int i=0;i<128*4*(N+5);i++){
			stamp[i]=1919810;
		 }
		memset(ls,0x00,128*4*(N+5));
		memset(rs,0x00,128*4*(N+5));
		memset(S,0x00,8*(N+5));
		memset(S_,0x00,8*(N+5));
		memset(X,0x00,8*(N+5));
		memset(A,0x00,8*(N+5));
		cnt=0;
		for(int i=1;i<=N;i++){
			scanf("%lld",&A[i]);
		}
		for(int i=1;i<=N;i++){
			scanf("%lld",&X[i]);
		}
		X[0]=X[1];
		for(int i=1;i<=N;i++){
			S[i]=S[i-1]+A[i];
			rootsl[i] = op(A[i]-S[i-1],-inf,inf,rootsl[i-1],i);
		}
		rootsr[N+1]=++cnt;
		for(int i=N;i>=1;i--){
			S_[i]=S_[i+1]+A[i];
			rootsr[i] = op(A[i]-S_[i+1],-inf,inf,rootsr[i+1],N-i+1);
		}
		for(int i=1;i<=Q;i++){
			long long b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			if(T==0)
				T=0;
			if(y>X[N]){
				if(i!=Q)printf("%lld ",b);else printf("%lld",b);
				continue;
			}
			int now,nxt,last=-114,last_=-514;
			if(y>X[1])now=FLOOR(y),nxt=0,r+=y-X[now];
			else now = 0, nxt = 0, r+=y-X[now];
			long long b0=b;
			bool vr=true;
			
			//printf("#b%lld#y%lld#r%lld#now%d\n",b,y,r,now);
			while(r>0){
				if(vr){
					nxt = qry(b-S[now]+1,inf,rootsl[now],rootsl[N],-inf,inf);
					if(nxt == 1919810||!nxt){
						//getsum;
						if(X[now]+r<X[1])break;
						b=b0+S[FLOOR(X[now]+r)]-S[now];
						break;
					}
					
					if(r+X[now]<X[nxt]){
						if(X[now]+r<X[1])break;
						b+=S[FLOOR(X[now]+r)]-S[now];
						break;
					}else{
						if(last_==now&&last==nxt)break;
						b=b0+S[nxt-1]-S[now];
						r-=X[nxt]-X[now];
						last_=last;
						last=now;
						now=nxt;
					}
				}else{
					int now_=N-now+1,nxt_;
					nxt_ = qry(b-S_[now]+1,inf,rootsr[now],rootsr[1],-inf,inf);
					nxt=N-nxt_+1;
					if(nxt_ == 1919810||!nxt_){
						//getsum;
						if(X[now]-r<=X[1]){
							b+=S[now-1];
							break;
						}
						b+=S[now-1]-S[CEIL(X[now]-r)];
						break;
					}
					if(X[now]-r>X[nxt]){
						if(X[now]-r<=X[1]){
							b+=S[now-1];
							break;
						}
						b=b0+S[now-1]-S[CEIL(X[now]-r)];
						break;
					}else{
						if(last_==now&&last==nxt)break;
						b=b0+S[now-1]-S[nxt];
						r-=X[now]-X[nxt];
						
						last=now;
						now=nxt;
					}
				}
				vr=!vr;
				//printf("#b%lld#y%lld#r%lld#now%d\n",b,y,r,now);
			} 
		//	printf("#b%lld#y%lld#r%lld#now%d\n",b,y,r,now);
			if(i!=Q)printf("%lld ",b);else printf("%lld",b);
		}
		puts("");
	}
	return 0;
}
// !? Data Structure ?!
/*
0 2
4 10
10 3 2 6
1 2 4 5
1 3 114
*/
