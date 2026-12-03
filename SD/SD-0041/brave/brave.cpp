#include <bits/stdc++.h>
#define drintf(...) fprintf(stderr,__VA_ARGS__),fflush(stderr)
using namespace std;
typedef long long ll;
const int maxn=5e5+10;
ll rd(){
	ll x=0ll;
	bool flag=1;
	char ch=getchar();	
	while(ch>'9'||ch<'0'){
		if(ch=='-')flag=0;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return flag?x:-x;
}
int n,q;
ll a[maxn],x[maxn];
ll s[maxn];
struct node{
	ll Xmin,Xmax;
	ll Dlmin,Dlmax;
	ll Klmin,Klmax;
}tree[maxn<<2];
void push_up(int c){
	tree[c].Xmin=min(tree[c*2].Xmin,tree[c*2+1].Xmin);
	tree[c].Xmax=max(tree[c*2].Xmax,tree[c*2+1].Xmax);
	tree[c].Dlmin=min(tree[c*2].Dlmin,tree[c*2+1].Dlmin);
	tree[c].Dlmax=max(tree[c*2].Dlmax,tree[c*2+1].Dlmax);
	tree[c].Klmin=min(tree[c*2].Klmin,tree[c*2+1].Klmin);
	tree[c].Klmax=max(tree[c*2].Klmax,tree[c*2+1].Klmax);
}
void build(int l,int r,int c){
	if(l==r){
		tree[c].Xmax=tree[c].Xmin=x[l];
		tree[c].Dlmax=tree[c].Dlmin=a[l]-((!l)?0:s[l-1]);
		tree[c].Klmax=tree[c].Klmin=a[l]+s[l];
//		printf("%lld ",tree[c].Dlmax);
		return ;
	}
	int mid=l+(r-l)/2;
	build(l,mid,c*2);
	build(mid+1,r,c*2+1);
	push_up(c);
}
struct Fnode{
	int l,r,c;
};
vector<Fnode> vf;
void GG(int l,int r,int tl,int tr,int c){
	if(l>tr||r<tl)return ;
	if(tl<=l&&r<=tr){
		vf.push_back({l,r,c});
		return ;
	}
	int mid=l+(r-l)/2;
	GG(l,mid,tl,tr,c*2);
	GG(mid+1,r,tl,tr,c*2+1);
}
int Rol1(int l,int r,int c,ll Gh){
	if(l==r)return l;
	int mid=l+(r-l)/2;
	if(tree[c*2].Dlmax>Gh)return Rol1(l,mid,c*2,Gh);
	else return Rol1(mid+1,r,c*2+1,Gh);
}
int LDllt(int L,ll B){
	vf.clear();
	GG(0,n+1,L+1,n+1,1);
	for(Fnode U:vf){
		if(tree[U.c].Dlmax>B-s[L]){
//			printf("%d %d %d---\n",U.c,U.l,U.r);
			return Rol1(U.l,U.r,U.c,B-s[L]);
		}
	}
	return n+1;
}
int LDllt_o(int L,int R,ll B){
	vf.clear();
	GG(0,n+1,R,n+1,1);
	for(Fnode U:vf){
		if(tree[U.c].Dlmax>B-s[L]){
//			printf("%d %d %d---\n",U.c,U.l,U.r);
			return Rol1(U.l,U.r,U.c,B-s[L]);
		}
	}
	return n+1;
}
int Rol2(int l,int r,int c,ll Gh){
	if(l==r)return l;
	int mid=l+(r-l)/2;
	if(tree[c*2+1].Xmin<=Gh)return Rol2(mid+1,r,c*2+1,Gh);
	else return Rol2(l,mid,c*2,Gh);
}
int LdXlt(int R,ll P,ll Y){
	vf.clear();
	GG(0,n+1,R,n+1,1);
	reverse(vf.begin(),vf.end());
	for(Fnode U:vf){
		if(tree[U.c].Xmin<=P+Y){
			return Rol2(U.l,U.r,U.c,P+Y);
		}
	}
	return R-1;
}
int Rol3(int l,int r,int c,ll Gh){
	if(l==r)return l;
	int mid=l+(r-l)/2;
	if(tree[c*2+1].Klmax>Gh)return Rol3(mid+1,r,c*2+1,Gh);
	else return Rol3(l,mid,c*2,Gh);
}
int Rff1(int L,ll Gh){
	vf.clear();
	GG(0,n+1,0,L,1);
	reverse(vf.begin(),vf.end());
	for(Fnode U:vf){
		if(tree[U.c].Klmax>Gh){
			return Rol3(U.l,U.r,U.c,Gh);
		}
	}
	return 0;
}
int Rol4(int l,int r,int c,ll Gh){
	if(l==r)return l;
	int mid=l+(r-l)/2;
	if(tree[c*2].Xmax>=Gh)return Rol4(l,mid,c*2,Gh);
	else return Rol4(mid+1,r,c*2+1,Gh);
}
int Rdd(int L,ll P){
	vf.clear();
	GG(0,n+1,0,L,1);
	for(Fnode U:vf){
		if(tree[U.c].Xmax>=P){
//			printf("%d %d %d---\n",U.c,U.l,U.r);
			return Rol4(U.l,U.r,U.c,P);
		}
	}
	return L+1;
}
namespace Onq{
	struct FG{
		ll l,r;
		bool is_r;
	};
	ll solve(ll B,ll Y,ll R){
		FG t={-1,-1,0};
		;{
			int r=upper_bound(x+1,x+n+1,Y)-x;
			if(r==n+1)return B;
			int u=LDllt(r-1,B);
//			printf("--[[%d]]\n",u);
			if(x[u]-Y>R){
				u=LdXlt(r,Y,R);
//				printf("[%d %lld %lld]]%d\n",r,Y,R,u);
				return s[u]-s[r-1]+B;
			}
			R-=x[u]-Y;
			t={r-1,u,0};
		}
//		printf("--------%lld %lld %lld\n\n\n",t.l,t.r,(long long)t.is_r);
		while(1){
			if(t.is_r){
				if(R<x[t.r]-x[t.l]){
//					printf("HH3\n");
					return s[t.r-1]-s[t.l]+B;
				}
				if(s[t.r-1]-s[t.l]+B<a[t.r]){
//					printf("HH2\n");
					return s[t.r-1]-s[t.l]+B;
				}
				else{
					int u=LDllt_o(t.l,t.r,B);
					if(x[u]-x[t.l]>R){
						u=LdXlt(t.r,x[t.l],R);
						
						if(u<t.r)return s[t.r-1]-s[t.l]+B;
						return s[u]-s[t.l]+B;
					}
					R-=x[u]-x[t.l];
					t={t.l,u,0};
//					bool zflag=0;
//					for(int z=t.r;z<=n;++z){
//						if(x[z]-x[t.l]>R){
////							printf("HH1\n");
//							return s[z-1]-s[t.l]+B;
//						}
//						if(a[z]>B+s[z-1]-s[t.l]){
//							R-=x[z]-x[t.l];
//							t={t.l,z,0};
//							zflag=1;
//							break;
//						}
//					}
//					if(!zflag){
////						printf(">>?\n");
//						return s[n]-s[t.l]+B;
//					}					
				}
			}
			else{
				if(R<x[t.r]-x[t.l]){
//					printf("GG3\n");
					return s[t.r-1]-s[t.l]+B;
				}
				if(s[t.r-1]-s[t.l]+B<a[t.l]){
//					printf("GG2\n");
					return s[t.r-1]-s[t.l]+B;
				}
				else{
					int u=Rff1(t.l,B+s[t.r-1]);
					if(x[t.r]-x[u]>R){
						u=Rdd(t.l,x[t.r]-R);
						if(u>t.l){
							return s[t.r-1]-s[t.l]+B;
						}
						return s[t.r-1]-s[u-1]+B;
					}
					R-=x[t.r]-x[u];
					t={u,t.r,1};
//					bool zflag=0;
//					for(int z=t.l;z>=1;--z){
//						if(x[t.r]-x[z]>R){
////							printf("GG1\n");
//							return s[t.r-1]-s[z]+B;
//						}
//						if(a[z]>B+s[t.r-1]-s[z]){
//							R-=x[t.r]-x[z];
//							t={z,t.r,1};
//							zflag=1;
//							break;
//						}
//					}
//					if(!zflag){
////						printf("**?\n");
//						return s[t.r-1]+B;
//					}
				}
			}
//			printf("------%lld %lld %lld\n",t.l,t.r,(long long)t.is_r);
		}
	}
	void df(){
		n=rd();
		q=rd();
		for(int i=1;i<=n;++i)a[i]=rd();
		for(int i=1;i<=n;++i)x[i]=rd();
		x[0]=-1e16;
		x[n+1]=1e16;
		a[0]=a[n+1]=0;
		s[0]=0ll;
		
//		printf("\n");
		for(int i=1;i<=n+1;++i)s[i]=s[i-1]+a[i];
		build(0,n+1,1);
//		drintf("Ciallo~\n");
		while(q--){
			ll B,Y,R;
			B=rd();Y=rd();R=rd();
			printf("%lld ",solve(B,Y,R));
		}
		printf("\n");
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	c=rd();T=rd();
	while(T--)Onq::df();
	return 0;
}
/*
0 1
6 1
2 16 13 26 1 15
2 4 21 32 34 42
3 38 697
*/
