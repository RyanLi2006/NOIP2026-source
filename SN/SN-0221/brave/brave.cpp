//SN-0221 ¹¤´ó¸½ÖÐ 
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T;
int n,q;
int a[N],x[N],ans[N],sum[N];
struct ASK{int b,y,r,id;}ask[N];
bool cmp(ASK x,ASK y){return x.y<y.y;}
int maxx[N<<2],tag[N<<2],d[N];
#define ls u*2
#define rs u*2+1
#define mid ((lt+rt)/2)
void build(int u,int lt,int rt){
	if(lt==rt){maxx[u]=d[lt];return;}
	build(ls,lt,mid),build(rs,mid+1,rt);
	maxx[u]=max(maxx[ls],maxx[rs]);
}void push_down(int u){
	maxx[ls]+=tag[u],maxx[rs]+=tag[u];
	tag[ls]+=tag[u],tag[rs]+=tag[u];tag[u]=0;
}void update(int u,int lt,int rt,int l,int r,int k){
	if(l<=lt&&rt<=r){maxx[u]+=k,tag[u]+=k;return;}
	push_down(u);
	if(l<=mid) update(ls,lt,mid,l,r,k);
	if(r>mid) update(rs,mid+1,rt,l,r,k);
	maxx[u]=max(maxx[ls],maxx[rs]);
}int query(int u,int lt,int rt,int l,int r){
	if(l<=lt&&rt<=r)return maxx[u];
	push_down(u);int res=-1e18L;
	if(l<=mid) res=max(res,query(ls,lt,mid,l,r));
	if(r>mid) res=max(res,query(rs,mid+1,rt,l,r));
	return res;
}
#undef ls
#undef rs
#undef mid
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++) cin>>ask[i].b>>ask[i].y>>ask[i].r,ask[i].id=i,ans[i]=ask[i].b;
		sort(ask+1,ask+1+q,cmp);int s=0;
		for(int i=1;i<=n;i++){
			d[i]=a[i]-s;
			s+=a[i];sum[i]=s;
		}int Y=1;
		build(1,1,n);
		for(int i=1;i<=q;i++){
			int id=upper_bound(x+1,x+1+n,ask[i].y)-x;
			if(id>n) break;
			while(Y<id){
				if(Y!=1) update(1,1,n,1,Y-1,-a[Y]);
				if(Y!=n) update(1,1,n,Y+1,n,a[Y]);
				Y++;
			}
			int t=ask[i].r,l=id-1,r=id,k=1,tot=ask[i].b,sl=ask[i].b,sr=ask[i].b,flg=0;
			while(t>0){
				if(k==1){
					int L=r,R=n,res=-1;k^=1;
					while(L<=R){
						int mid=(L+R)>>1;
						if(sr>=query(1,1,n,id,mid)&&x[mid]-ask[i].y<=t) L=mid+1,res=mid;
						else R=mid-1;
					}
					if(res==-1){
						if(flg==2) break;
						else flg=1,t-=x[id]-ask[i].y;
					}else tot+=(sum[res]-sum[r-1]),t-=(x[res]-ask[i].y),sl+=(sum[res]-sum[r-1]),flg=0,r=res+1;
					if(r>=n+1) break;
				}else{
					int L=1,R=l,res=-1;k^=1;
					while(L<=R){
						int mid=(L+R)>>1;
						if(sl>=query(1,1,n,mid,id-1)&&ask[i].y-x[mid]<=t) R=mid-1,res=mid;
						else L=mid+1;
					}
					if(res==-1){
						if(flg==1) break;
						else flg=2,t-=ask[i].y-x[id];
					}else tot+=(sum[l]-sum[res-1]),t-=(ask[i].y-x[res]),sr+=(sum[l]-sum[res-1]),flg=0,l=res-1;
					if(l<=0) break;
				}
			}ans[ask[i].id]=tot;
		}for(int i=1;i<=q;i++){
			cout<<ans[i];
			if(i!=q) cout<<" ";
		}cout<<"\n";
	}
	return 0;
}/*
sile
T2tiaole3h+haimeichulai
baoliyemeixie
zhale
*/
