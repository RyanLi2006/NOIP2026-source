#include<bits/stdc++.h>
using namespace std;

#define int long long 
#define siz(x) ((int)(x).size())
#define ve(x) vector<x>
#define me(x,v) memset(x,v,sizeof(x))
#define L(i,l,r) for(int i=(l);i<=(r);i++)
#define R(i,r,l) for(int i=(r);i>=(l);i--)
#define x first
#define y second
#define wr(...) printf(__VA_ARGS__) 

#ifdef _GLIBCXX_DEBUG
#define ast(x) assert(x)
#else
#define ast
#endif 

#define el "\n"

#ifdef DGR
#define dwr(...) printf(__VA_ARGS__)
#else
#define dwr
#endif

using sint = signed;

char gc(){
	return getchar();
}
int rd(){
	int ret=0,c=gc(),sgn=0;
	while(c<'0'||c>'9'){
		sgn|=(c=='-');
		c=gc();
	}
	while(c>='0'&&c<='9'){
		ret=ret*10+c-'0';
		c=gc();
	}
	return sgn?-ret:ret;
} 

constexpr int N=3e5+7,LN=20,inf=0x3f3f3f3f3f3f3f3f;

int lg[N];

struct St{
	int n;
	int f[N][LN];
	void set(int x,int v){
		f[x][0]=v;
	} 
	void build(int in){
		n=in;
		int m=lg[n];
		L(j,1,m){
			for(int i=1;i+(1<<j)-1<=n;i++){
				f[i][j]=min(f[i][j-1],f[i+(1<<(j-1))][j-1]);
			}
		}
	}
	int query(int l,int r){
		if(l>r){
			return inf;
		}		
		int g=lg[r-l+1];
		int ans=min(f[l][g],f[r-(1<<g)+1][g]);
		return ans;
	}
}rw,lw;

int pos[N],a[N],sum[N];
int n;

int fst(int at){
	int l=1,r=n;
	int ret=n+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(pos[mid]>=at){
			ret=mid,r=mid-1;		
		}else{
			l=mid+1;
		}
	}
	return ret;
}

int solve(int c,int at,int tim){
	int r=fst(at);
	if(r==n+1){
		return c;
	}
	int l=r-1;
	tim-=pos[r]-at;
	if(tim<0){
		return c;
	}
	dwr("start at %lld tim %lld\n",r,tim);
	auto right=[&](){
		int dl=r,dr=n+1;
		int ret=-1;
		while(dl<=dr){
			int mid=(dl+dr)>>1;
			dwr("try mid %lld qry %lld\n",mid,rw.query(dl,mid-1));
			if(rw.query(r,mid-1)<sum[l]-c){
				dr=mid-1;
			}else{
				dl=mid+1,ret=mid;
			}
		}	
		ast(ret!=-1);
		return ret; 
	};
	auto tr=[&](int nr){
		dwr("r %lld nr %lld tim %lld\n",r,nr,tim);
		int dl=r,dr=nr;
		int ret=-1;
		while(dl<=dr){
			int mid=(dl+dr)>>1;
			if(pos[mid]-pos[r]>tim){
				dr=mid-1;
			}else{
				dl=mid+1,ret=mid;
			}
		}	
		ast(ret!=-1);
		return ret;
	};
	auto left=[&](){
		int dl=0,dr=l;
		int ret=-1;
		while(dl<=dr){
			int mid=(dl+dr)>>1;
			if(lw.query(mid+1,l)<a[r]-sum[r]-c){
				dl=mid+1;
			}else{
				dr=mid-1,ret=mid;
			}
		}	
		ast(ret!=-1);
		return ret; 
	};
	auto tl=[&](int nl){
		int dl=nl,dr=l;
		int ret=-1;
		while(dl<=dr){
			int mid=(dl+dr)>>1;
			if(pos[l]-pos[mid]>tim){
				dl=mid+1;
			}else{
				dr=mid-1,ret=mid;
			}
		}	
		ast(ret!=-1);
		return ret;
	};
	while(1){
		int stay=0;		
		if(r>n){
			return c+sum[r-1]-sum[l];
		}
		int nr=right();
		dwr("fur r %lld\n",nr);
		if(tim<pos[nr]-pos[r]){
			r=tr(nr)+1;
			dwr("stop right %lld\n",r);
			return c+sum[r-1]-sum[l];
		}
		tim-=pos[nr]-pos[r]; 
		if(nr==r){
			stay++;
		}
		r=nr;
		
		dwr("go right %lld tim %lld\n",r,tim);
		
		tim-=pos[r]-pos[l];
		if(tim<0||l<1){
			return c+sum[r-1]-sum[l];
		}
		
		dwr("tim %lld\n",tim);
		int nl=left();
		dwr("fur l %lld\n",nl);
		if(tim<pos[l]-pos[nl]){
			l=tl(nl)-1;
			dwr("stop left %lld\n",l);
			return c+sum[r]-sum[l]-a[r];
		}
		tim-=pos[l]-pos[nl];
	
		
		if(nl==l){
			stay++;
		}
			l=nl;
		dwr("go left %lld tim %lld\n",l,tim);
		
		if(stay==2){
			dwr("stop loop\n");
			return c+sum[r-1]-sum[l];
		}
		
		tim-=pos[r]-pos[l];
		if(tim<0){
			return c+sum[r-1]-sum[l];
		} 
	}
}

sint main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	
	L(i,2,N-1){
		lg[i]=lg[i>>1]+1;
	}
	
	rd() ;
	int t=rd();
	while(t--){
		n=rd();	
		int q=rd();
		L(i,1,n){
			a[i]=rd();
			sum[i]=sum[i-1]+a[i];
		}
		L(i,1,n){
			pos[i]=rd();
			dwr("%lld ",pos[i]);
		}
		pos[0]=-inf,pos[n+1]=inf;
		dwr(el);
		L(i,1,n){
			lw.set(i,-sum[i]-a[i]);
			rw.set(i,sum[i]-2*a[i]);
		} 
		lw.build(n),rw.build(n);
		
		dwr("sum ");
		L(i,1,n){
			dwr("%lld ",sum[i]);
		}
		dwr(el);
		
//		L(i,1,n){
//			wr("%lld ",sum[i]-2*a[i]);
//		}
//		wr(el);
		L(i,1,n){
			dwr("%lld ",rw.query(i,i));
		}
//		L(i,1,n-1){
//			wr("%lld ",rw.query(i,i+1));
//		}
		dwr(el);

		L(i,1,q){
			int c=rd(),at=rd(),tim=rd();
			int ans=solve(c,at,tim);
			wr("%lld",ans);
			if(i<q){
				wr(" ");
			} 
			dwr(el);
		}
		wr(el);
	}
	return 0;
} 
