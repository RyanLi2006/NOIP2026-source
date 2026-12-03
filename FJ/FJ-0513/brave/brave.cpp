#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define rep(i,x,y) for(int i=(x);i<=(y);++i)
#define down(i,x,y) for(int i=(x);i>=(y);--i)
#define eb emplace_back
#define pii pair<int,int>
#define pil pair<int,ll>
#define pli pair<ll,int>
#define pll pair<ll,ll>
#define mkp make_pair
#define fi first
#define se second
#define pb push_back
#define maxn 500005
using namespace std;
struct node{
	ll x,v;
	bool operator<(const node& y)const{
		return x<y.x;
	}
}a[maxn];
int TC,T,n,Q,logn[maxn];
ll sum[maxn],A[maxn],B[maxn],f[maxn][25],ff[maxn][25];
//int L[maxn][35],R[maxn][35];
void prework(){
	logn[0]=-1;
	rep(i,1,n){
		logn[i]=logn[i>>1]+1;
		f[i][0]=A[i];
		ff[i][0]=B[i];
	}
	rep(j,1,20){
		rep(i,1,n-(1<<j)+1){
			f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
			ff[i][j]=min(ff[i][j-1],ff[i+(1<<(j-1))][j-1]);
		}
	}
}
ll ask(int l,int r){
	int lg=logn[r-l+1];
	return max(f[l][lg],f[r-(1<<lg)+1][lg]);
}
ll askff(int l,int r){
	int lg=logn[r-l+1];
	return min(ff[l][lg],ff[r-(1<<lg)+1][lg]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&TC,&T);
	rep(II,1,T){
		scanf("%d%d",&n,&Q);
		ll mx=1e18;
		rep(i,1,n){
			scanf("%lld",&a[i].v);
			sum[i]=sum[i-1]+a[i].v;
		}
		rep(i,1,n){
			scanf("%lld",&a[i].x);
			A[i]=a[i].v+sum[i];
			B[i]=sum[i-1]-a[i].v;
			mx=min(mx,B[i]);
		}
		prework();
//		rep(j,1,30){
//			rep(i,1,n){
//				int l=1,r=i-1,mid;
//				while(l<r){
//					mid=(l+r)>>1;
//					if(ask(mid,i-1)<=sum[i-1]+j)r=mid;
//					else l=mid+1;
//				}
//				L[i][j]=l;
//				l=i+1,r=n;
//				while(l<r){
//					mid=(l+r+1)>>1;
//					if(askff(i+1,mid)>=sum[i]-j)l=mid;
//					else r=mid-1;
//				}
//				R[i][j]=l;
//				g[i][j][1].pb({R[i][j],j+sum[R[i][j]-1]-sum[i],0});
//				g[i][j][0].pb({L[i][j],j+sum[i-1]-sum[L[i][j]],1});
//			}
//		}
//		if(10<=TC&&TC<=12){
//			rep(i,1,23){
//				
//			}
//		}
//		if(II==72){
//			rep(i,1,n){
//				cerr<<a[i].v<<' ';
//			}
//			cerr<<'\n';
//			rep(i,1,n){
//				cerr<<a[i].x<<' ';
//			}
//			cerr<<'\n';
//		}
		rep(I,1,Q){
			ll now,x,t;
			scanf("%lld%lld%lld",&now,&x,&t);
			if(10<=TC&&TC<=12){
				ll ed=x+t;
				int r=upper_bound(a+1,a+n+1,node{ed,0})-a-1;
				int l=lower_bound(a+1,a+n+1,node{x,0})-a-1;
				printf("%lld",now+sum[r]-sum[l]);
			}else if(15<=TC&&TC<=17){
				if(a[1].x-x<=t){
					t-=a[1].x-x;
					x=a[1].x;
					if(now<a[1].v){
						printf("%lld",now);
					}else{
						now+=a[1].v;
						int l=2,r=n,mid;
						bool ck=0;
						while(l<r){
							mid=(l+r+1)>>1;
							if(askff(2,mid)>=sum[1]-now)l=mid,ck=1;
							else r=mid-1;
						}
						if(!ck)l=r=1;
						if(a[l].x-x<=t){
							printf("%lld",now+sum[l]-sum[1]);
						}else{
							ll ed=x+t;
							int ttt=upper_bound(a+1,a+n+1,node{ed,0})-a-1;
							printf("%lld",now+sum[ttt]-sum[1]);
						}
					}
				}else{
					printf("%lld",now);
				}
			}else{
				bool d=1;
				set<node> st;
				rep(i,1,n){
					st.insert(a[i]);
				}
				rep(i,1,n+5){
					if(d){
						auto it=st.upper_bound({x,0});
						if(it==st.end())break;
						t-=it->x-x;
						if(t<0)break;
						x=it->x;
						if(now>=it->v)now+=it->v,st.erase(it);
						else d^=1;
					}else{
						auto it=st.lower_bound({x,0});
						if(it==st.begin())break;
						--it;
						t-=x-it->x;
						if(t<0)break;
						x=it->x;
						if(now>=it->v)now+=it->v,st.erase(it);
						else d^=1;
					}
				}
				printf("%lld",now);
			}
			if(I<Q)printf(" ");
		}
		printf("\n");
	}
	return 0;
}
// big#Surprise@26
// 1=1=1=1=1=1=1=1=1=1=1=1=1=1=
