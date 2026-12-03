#include<iostream>
#include<algorithm>

using i64=long long;

constexpr int maxn=5e5+9;

int A[maxn],X[maxn];
i64 pre[maxn];

constexpr int maxs=maxn<<2;
constexpr int inf=0x3f3f3f3f;
struct
{
	int l[maxs],r[maxs];
	int sum[maxs];
	int llim[maxs],rlim[maxs];
	
#define lc(x) (x<<1)
#define rc(x) (x<<1|1)
	
	void update(int root){
		root[sum]=lc(root)[sum]+rc(root)[sum];
		if(root[sum]>inf) root[sum]=inf;
		root[llim]=std::max(
			lc(root)[llim],
			rc(root)[llim]-lc(root)[sum]
		);
		root[rlim]=std::max(
			rc(root)[rlim],
			lc(root)[rlim]-rc(root)[sum]
		);
	}
	
	void build(int root,int _l,int _r)
	{
		root[l]=_l,root[r]=_r;
		if(_l==_r){
			root[sum]=A[_l];
			root[llim]=root[rlim]=A[_l];
			return;
		}
		const int mid=(_l+_r)>>1;
		build(lc(root),_l,mid);
		build(rc(root),mid+1,_r);
		update(root);
	}
	
	int tor(int pos,int atk,int root=1)
	{
		while(root[l]!=root[r]){
			const int mid=(root[l]+root[r])>>1;
			if(pos<=mid) root=lc(root);
			else root=rc(root);
		}
		if(atk<root[llim]) return pos-1;//cant go
		atk+=root[sum];
		if(atk>inf) atk=inf;
		while(root!=1)
		{
			if(!(root&1)){
				if(atk>=(root^1)[llim]){
					pos=(root>>1)[r];
					atk+=(root^1)[sum];
					if(atk>inf) atk=inf;
				}
				else return tor((root^1)[l],atk,root>>1);
			}
			root>>=1;
		}
		return pos;
	}
	
	int tol(int pos,int atk,int root=1)
	{
		while(root[l]!=root[r]){
			const int mid=(root[l]+root[r])>>1;
			if(pos<=mid) root=lc(root);
			else root=rc(root);
		}
		if(atk<root[rlim]) return pos+1;//cant go
		atk+=root[sum];
		if(atk>inf) atk=inf;
		while(root!=1)
		{
//			printf("AT#%d [%d,%d]\n",root,root[l],root[r]);
//			printf("rlim=%d\n",root[llim]);
			if(root&1){
				if(atk>=(root^1)[rlim]){
					pos=(root>>1)[l];
					atk+=(root^1)[sum];
					if(atk>inf) atk=inf;
				}
				else return tol((root^1)[r],atk,root>>1);
			}
			root>>=1;
		}
		return pos;
	}
}SGT;

void solve(int C)
{
	int N,Q;std::cin>>N>>Q;
	for(int i=1;i<=N;i++) std::cin>>A[i];
	for(int i=1;i<=N;i++) std::cin>>X[i];
	
	X[0]=X[1];X[N+1]=X[N];A[N+1]=0;
	for(int i=1;i<=N+1;i++) pre[i]=pre[i-1]+A[i];
	
	SGT.build(1,1,N); 
	
//	puts("before Q!");
	
	while(Q--)
	{
		int b,y;i64 r;std::cin>>b>>y>>r;
		if(y>X[N]){std::cout<<b<<' ';continue;}
		
		int rb=std::lower_bound(X+1,X+N+1,y)-X,lb=rb-1;
		int cur=y;
		i64 ans=b;
		while(1)
		{
			if((rb>N||A[rb]>ans)&&(lb<1||A[lb]>ans))
				break;//nothing can add
				
//			printf("at[%d,%d]\n",lb,rb);
			
			//postive
			int nr=SGT.tor(rb,std::min((i64)inf,ans));
			if(r>=X[nr+1]-cur){
				ans+=pre[nr]-pre[rb-1];
				r-=X[nr+1]-cur;
				cur=X[nr+1];
				rb=nr+1;
			}
			else{
				int L=rb-1,R=nr+1;
				while(L<R-1){
					const int mid=(L+R)>>1;
					if(X[mid]-cur>r) R=mid;
					else L=mid;
				}
				ans+=pre[L]-pre[rb-1];
				break;
			}
			
//			printf("rb reached %d\n",rb);
			
			if(rb==N+1) break;
			
			//negtive
			int nl=SGT.tol(lb,std::min((i64)inf,ans));
			if(r>=cur-X[nl-1]){
				ans+=pre[lb]-pre[nl-1];
				r-=cur-X[nl-1];
				cur=X[nl-1];
				lb=nl-1;
			}
			else{
				int L=nl-1,R=lb+1;
				while(L<R-1){
					const int mid=(L+R)>>1;
					if(cur-X[mid]>r) L=mid;
					else R=mid;
				}
				ans+=pre[lb]-pre[R-1];
				break;
			}
			
//			printf("lb reached %d\n",lb);
			
			if(lb==0) break;
		}
		
		std::cout<<ans<<' ';
	}
	std::cout<<'\n';
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	std::cin.tie(nullptr);
	std::cin.sync_with_stdio(false);
	std::cout.sync_with_stdio(false);
	
	
	int C,T;std::cin>>C>>T;
	while(T--) solve(C);
	
	
	return 0;
}
