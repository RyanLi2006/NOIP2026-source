#include<bits/stdc++.h>
#define int long long
#define ls p<<1
#define rs p<<1|1
#define mid ((L+R)>>1)
#define pushup(p) tr[p].mx=max(tr[ls].mx,tr[rs].mx);
#define rpushup(p) rtr[p].mx=max(rtr[ls].mx,rtr[rs].mx);
using namespace std;
const int N=5e5+5;
int a[N],x[N],pre[N],suf[N];
struct Tree{
	int mx,tag;
}tr[N<<2],rtr[N<<2];
void pushdown(int p){
	if(tr[p].tag){
		int k=tr[p].tag;
		tr[ls].mx+=k,tr[ls].tag+=k;
		tr[rs].mx+=k,tr[rs].tag+=k;
		tr[p].tag=0;
	}
}
void build(int p,int L,int R){
	tr[p].tag=0;
	if(L==R){
		tr[p].mx=a[L]-pre[L-1];
		//cout<<p<<' '<<L<<' '<<a[L]<<' '<<pre[L-1]<<'\n';
		return;
	}
	build(ls,L,mid),build(rs,mid+1,R);
	pushup(p);
}
void modify(int p,int L,int R,int l,int r,int k){
	if(l>r)return;
	if(L>=l&&R<=r){
		tr[p].mx+=k;
		tr[p].tag+=k;
		return;
	}
	pushdown(p);
	if(l<=mid)modify(ls,L,mid,l,r,k);
	if(r>mid)modify(rs,mid+1,R,l,r,k);
	pushup(p);
}
int find(int p,int L,int R,int l,int r,int k){
	if(R<l||L>r)return 0;
	if(L==R)return L;
	pushdown(p);
	int res;
	if(tr[ls].mx>k&&(res=find(ls,L,mid,l,r,k)))return res;
	else if(tr[rs].mx>k&&(res=find(rs,mid+1,R,l,r,k)))return res;
	else return 0;
}
void rpushdown(int p){
	if(rtr[p].tag){
		int k=rtr[p].tag;
		rtr[ls].mx+=k,rtr[ls].tag+=k;
		rtr[rs].mx+=k,rtr[rs].tag+=k;
		rtr[p].tag=0;
	}
}
void rbuild(int p,int L,int R){
	rtr[p].tag=0;
	if(L==R){
		rtr[p].mx=a[L]-suf[L+1];
		return;
	}
	rbuild(ls,L,mid),rbuild(rs,mid+1,R);
	rpushup(p);
}
void rmodify(int p,int L,int R,int l,int r,int k){
	if(l>r)return;
	if(L>=l&&R<=r){
		rtr[p].mx+=k;
		rtr[p].tag+=k;
		return;
	}
	rpushdown(p);
	if(l<=mid)rmodify(ls,L,mid,l,r,k);
	if(r>mid)rmodify(rs,mid+1,R,l,r,k);
	rpushup(p);
}
int rfind(int p,int L,int R,int l,int r,int k){
	if(R<l||L>r)return 0;
	if(L==R)return L;
	rpushdown(p);
	int res;
 	if(rtr[rs].mx>k&&(res=rfind(rs,mid+1,R,l,r,k)))return res;
	else if(rtr[ls].mx>k&&(res=rfind(ls,L,mid,l,r,k)))return res;
	else return 0;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T,n,q,b,y,r;
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		pre[0]=0,suf[n+1]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=n;i>=1;i--)suf[i]=suf[i+1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		build(1,1,n),rbuild(1,1,n);
		while(q--){
			cin>>b>>y>>r;
			int bb=b,yy=y,rr=r;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			int k=lower_bound(x+1,x+n+1,y)-x;
			int pr=k;
			modify(1,1,n,k,n,pre[k-1]);
			rmodify(1,1,n,1,k-1,suf[k]);
			int cnt=0,dir=1,L=k-1,R=k;
			while(r>0){
				if(dir){
					int pos=find(1,1,n,pr,n,b);
					if(pos==0){
						int tmp=x[n]-y;
						if(tmp<=r)b+=pre[n]-pre[pr-1];
						else{
							int t=upper_bound(x+pr,x+n+1,y+r)-x;
							if(t<pr)break;
							b+=pre[t-1]-pre[pr-1],r=0;
						}
						break;
					}
					if(pos!=pr){
						int tmp=x[pos-1]-y;
						if(tmp<=r)b+=pre[pos-1]-pre[pr-1],R=pos,r-=(x[pos]-y);
						else{
							int t=upper_bound(x+pr,x+n+1,y+r)-x;
							if(t<pr)break;
							b+=pre[t-1]-pre[pr-1],r=0;
						}
						cnt=0;
					}
					else r-=(x[pos]-y),y=x[pos];
					cnt++,dir^=1,pr=L;
				}
				else{
					int pos=rfind(1,1,n,1,pr,b);
					//if(bb==28&&yy==999999999&&rr==2)cout<<pos<<'\n';
					if(pos==0){
						int tmp=y-x[1];
						//if(bb==28&&yy==999999999&&rr==2)cout<<tmp<<'\n';
						if(tmp<=r)b+=pre[pr]-pre[0];
						else{
							int t=lower_bound(x+1,x+pr+1,y-r)-x;
							//if(bb==28&&yy==999999999&&rr==2)cout<<pr<<' '<<t<<"\n";
							if(t>pr)break;
							b+=pre[pr]-pre[t-1],r=0;
						}
						break;
					}
					if(pos!=pr){
						int tmp=y-x[pos+1];
						if(tmp<=r)b+=pre[pr]-pre[pos],L=pos,r-=(y-x[pos]);
						else{
							int t=lower_bound(x+1,x+pr+1,y-r)-x-1;
							//if(bb==28&&yy==999999999&&rr==2)cout<<t<<'\n';
							if(t>pr)break;
							b+=pre[pr]-pre[t-2],r=0;
						}
						cnt=0;
					}
					else r-=(y-x[pos]),y=x[pos];
					cnt++,dir^=1,pr=R;
				}
				if(cnt==2)break;
			}
			modify(1,1,n,k,n,-pre[k-1]);
			rmodify(1,1,n,1,k-1,-suf[k]);
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}