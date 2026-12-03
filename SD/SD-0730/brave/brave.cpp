#include<bits/stdc++.h>
#define int long long
#define ls (rt<<1)
#define rs ((rt<<1)|1)
#define mid ((l+r)>>1)
using namespace std;
const int N=600005;
int tr[4*N][2],det[N],sum[N][2],b[N];
//0 前缀 ， 1 后缀 
struct Enemy{
	int x,a;
	bool operator <(Enemy _)const{
		return x<_.x;
	}
	bool operator <(int _)const{
		return x<_;
	}
}a[N];
inline void push_up(int rt,int op){
	tr[rt][op]=max(tr[ls][op],tr[rs][op]);
}
void build(int rt,int l,int r,int op){
	if(l==r) {
		if(op==0)tr[rt][op]=a[r].a-sum[r-1][op];
		else tr[rt][op]=a[r].a-sum[r+1][op];
		return ;
	}
	build(ls,l,mid,op);
	build(rs,mid+1,r,op);
	push_up(rt,op);
}
int Ask(int rt,int l,int r,int al,int ar,int op){
	if(l>=al&&r<=ar){
		return tr[rt][op];
	}
	int res=-LONG_LONG_MAX;
	if(al<=mid) res=max(res,Ask(ls,l,mid,al,ar,op));
	if(ar>mid) res=max(res,Ask(rs,mid+1,r,al,ar,op));
	return res;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T; cin>>C>>T;
	while(T--){
		
	int n,Q; cin>>n>>Q;
	for(int i=0;i<=4*n;i++){
		tr[i][0]=tr[i][1]=-LONG_LONG_MAX;
	} 
	for(int i=1;i<=n;i++)
		cin>>a[i].a;
	for(int i=1;i<=n;i++){
		cin>>a[i].x; b[i]=a[i].x;
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)
		b[i]=lower_bound(a+1,a+n+1,b[i])-a;
	for(int i=1;i<=n;i++)
		sum[i][0]=sum[i-1][0]+a[i].a;
	for(int i=n;i>0;i--)
		sum[i][1]=sum[i+1][1]+a[i].a;
	build(1,1,n,0);
	build(1,1,n,1);
	while(Q--){
		
	int bj,yj,rj; cin>>bj>>yj>>rj;
	int flag=0,op=0,y=lower_bound(a+1,a+n+1,yj)-a;
	int L=y,R=y; //(L,R)被吃了 
	if(yj>a[n].x) {
		cout<<bj<<' ';
		continue;
	}
	rj-=a[y].x-yj;
	while(rj>0&&y<=n&&y>=1){
		int l,r;	
		if(!op){
			l=max(R-1,1ll),r=n;
			while(r-l>2){
				if(Ask(1,1,n,R+flag,mid,0)+sum[R-1][0]<=bj&&rj>=(a[mid].x-a[y].x))
					l=mid;
				else r=mid-1;
			}
			for(int i=l;i<=r;i++)
				if(Ask(1,1,n,R+flag,i,0)+sum[R-1][0]<=bj&&rj>=(a[i].x-a[y].x))
					l=i;
			if(l<y){
				if(flag==1) break;
				else flag=1;
				op^=1;
				continue;
			}
			rj-=a[l+1].x-a[y].x;
			bj+=sum[l][0]-sum[R-1][0];
			y=l+1,R=l;
			flag=0;
		}
		else{
			l=1,r=max(L-1,1ll);
			while(r-l>2){
				if(Ask(1,1,n,mid,L-flag,1)+sum[L+1][1]<=bj&&rj>=(a[y].x-a[mid].x))
					r=mid;
				else l=mid+1;
			}
			for(int i=r;i>=l;i--)
				if(Ask(1,1,n,i,L-flag,1)+sum[L+1][1]<=bj&&rj>=(a[y].x-a[i].x))
					l=i;
			if(l>y){
				if(flag==1) break;
				else flag=1;
				op^=1;
				continue;
			}
			rj-=a[y].x-a[l-1].x;
			bj+=sum[l][1]-sum[L+1][1];
			y=l-1,L=l;
			flag=0;
		}
		op^=1;
	}
	cout<<bj<<' ';		
	}
	cout<<'\n';
	}
	return 0;
}
