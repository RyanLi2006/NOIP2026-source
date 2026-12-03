#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+5;
struct f{
	int s,x;
}a[maxn];
int sum[maxn];
struct tree{
	int l,r,sz;
	int maxx;
}T[maxn<<2];
void pushup(int rt){
	T[rt].maxx=max(T[rt<<1].maxx,T[rt<<1|1].maxx);
}
void build(int l,int r,int rt=1){
	T[rt]={l,r,r-l+1,0};
	if(l==r){
		T[rt].maxx=a[l].s-sum[l-1];
		return ;
	}
	int mid=l+r>>1;
	build(l,mid,rt<<1);
	build(mid+1,r,rt<<1|1);
	pushup(rt);
}
int query(int v,int rt=1){
	if(T[rt].l==T[rt].r) return T[rt].l;
	if(v<T[rt<<1].maxx) return query(v,rt<<1);
	else if(v<T[rt<<1|1].maxx) return query(v,rt<<1|1);
	else return -1;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].s;
		for(int i=1;i<=n;i++) cin>>a[i].x;
		if(15<=c&&c<=17){
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i].s;
			build(1,n);
			while(q--){
				int val,y,t;
				cin>>val>>y>>t;
				int R=query(val);
				if(R==-1){
					if(a[n].x-y<=t){
						if(!q) cout<<val+sum[n];
						else cout<<val+sum[n]<<' ';
					}
					else{
						int l=1,r=n,ans=n+1;
						while(l<=r){
							int mid=l+r>>1;
							if(a[mid].x-y<=t){
								ans=mid;
								l=mid+1;
							}
							else r=mid-1;
						}
						if(!q) cout<<val+sum[ans];
						else cout<<val+sum[ans]<<' ';
					}
				}
				else{
					if(a[R].x-y<=t){
						if(!q) cout<<val+sum[R-1];
						else cout<<val+sum[R-1]<<' ';
					}
					else{
						int l=1,r=R-1,ans=n+1;
						while(l<=r){
							int mid=l+r>>1;
							if(a[mid].x-y<=t){
								ans=mid;
								l=mid+1;
							}
							else r=mid-1;
						}
						if(!q) cout<<val+sum[ans];
						else cout<<val+sum[ans]<<' ';
					}
				}
			}
			cout<<'\n';
			continue;
		}
		else{
			while(q--){
				int val,y,t;
				cin>>val>>y>>t;
				int l=1,r=n,I=n+1;
				while(l<=r){
					int mid=l+r>>1;
					if(a[mid].x>=y){
						I=mid;
						r=mid-1;
					}
					else l=mid+1;
				}
				if(I==n+1){
					if(!q) cout<<val;
					else cout<<val<<' ';
					continue;
				}
				int L=I-1,R=I,lstL=I-1,lstR=I;
				int ans=val,tim=0;
				while(t){
					bool flag=0;
					int R2=R;
					for(int i=R;i<=n;i++){
						if(val<a[i].s){
							flag=1;
							tim=a[i].x-y;
							R2=i;
							break;
						}
						else val+=a[i].s;
					}
					if(!flag||tim>t){
						for(int i=R;i<=n;i++){
							if(a[i].x-y>t) break;
							else ans+=a[i].s;
						}
						break;
					}
					R=R2;
					t-=tim;
					y=a[R].x;
					ans=val;
					flag=0;
					int L2=L;
					for(int i=L;i>=1;i--){
						if(val<a[i].s){
							flag=1;
							tim=y-a[i].x;
							L2=i;
							break;
						}
						else val+=a[i].s;
					} 
					if(!flag||tim>t){
						for(int i=L;i>=1;i--){
							if(y-a[i].x>t) break;
							else ans+=a[i].s;
						}
						break;
					}
					L=L2;
					t-=tim;
					y=a[L].x;
					ans=val;
					if(lstL==L&&lstR==R) break;
					lstL=L,lstR=R;
				}
				if(!q) cout<<ans;
				else cout<<ans<<' ';
			} 
			cout<<'\n';
			continue;
		}
	}
	return 0;
}
/*
0 1
5 1
2 100 2 2 6
1 3 4 7 9
5 0 8
*/
