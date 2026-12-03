#include<iostream>
#include<cstdio>
#include<algorithm>
#include<ctime>
#define int long long
using namespace std;
const int inf=0x3f3f3f3f3f3f3f3f;
int c,T,cnt,n,q,w[500100],v[500100],pre[500100],nxt[500100],pr[500100],nt[500100];
struct node{
	int l,r,dat,id;
}tree1[2001000],tree2[2001000];
void build1(int p,int l,int r){
	tree1[p].l=l,tree1[p].r=r;
	if(tree1[p].l==tree1[p].r){
		tree1[p].dat=pr[l];
		tree1[p].id=l;
		return;
	}
	int mid=(tree1[p].l+tree1[p].r)>>1;
	int x=p*2,y=p*2+1;
	build1(x,l,mid);
	build1(y,mid+1,r);
	tree1[p].dat=max(tree1[x].dat,tree1[y].dat);
	tree1[p].id=(tree1[x].dat>tree1[y].dat?tree1[x].id:tree1[y].id);
}
int ask1(int p,int l,int r,int w){
	if(tree1[p].l>=l&&tree1[p].r<=r){
		if(tree1[p].dat>w) return tree1[p].id;
		else return n+1;
	}
	int mid=(tree1[p].l+tree1[p].r)>>1;
	int x=p*2,y=p*2+1;
	int ans=n+1;
	if(l<=mid&&tree1[x].dat>w) ans=min(ans,ask1(x,l,r,w));
	if(mid<r&&tree1[y].dat>w) ans=min(ans,ask1(y,l,r,w));
	return ans;
}
void build2(int p,int l,int r){
	tree2[p].l=l,tree2[p].r=r;
	if(tree2[p].l==tree2[p].r){
		tree2[p].dat=nt[l];
		tree2[p].id=l;
		return;
	}
	int mid=(tree2[p].l+tree2[p].r)>>1;
	int x=p*2,y=p*2+1;
	build2(x,l,mid);
	build2(y,mid+1,r);
	tree2[p].dat=max(tree2[x].dat,tree2[y].dat);
	tree2[p].id=(tree2[x].dat>tree2[y].dat?tree2[x].id:tree2[y].id);
}
int ask2(int p,int l,int r,int w){
	if(tree2[p].l>=l&&tree2[p].r<=r){
		if(tree2[p].dat>w) return tree2[p].id;
		else return 0;
	}
	int mid=(tree2[p].l+tree2[p].r)>>1;
	int x=p*2,y=p*2+1;
	int ans=0;
	if(l<=mid&&tree2[x].dat>w) ans=max(ans,ask2(x,l,r,w));
	if(mid<r&&tree2[y].dat>w) ans=max(ans,ask2(y,l,r,w));
	return ans;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",w+i);
		for(int i=1;i<=n;i++) scanf("%lld",v+i);
		v[0]=-inf,v[n+1]=inf;
		for(int i=1;i<=n;i++){
			pre[i]=pre[i-1]+w[i];
			pr[i]=w[i]-pre[i-1];
		}
		for(int i=n;i>=1;i--){
			nxt[i]=nxt[i+1]+w[i];
			nt[i]=w[i]-nxt[i+1];
		}
		build1(1,1,n);
		build2(1,1,n);
		while(q--){
			int b,x,t,f=0,tot=0,del=0,ans=0,tl,tr;
			scanf("%lld%lld%lld",&b,&x,&t);
			tl=x,tr=x;
			int l=lower_bound(v,v+n+2,x)-v;
			int r=l-1;
			while(tot<2&&t>0){
				if(f==0){
					if(r==n) break;
					int tp=ask1(1,r+1,n,b-pre[l-1]);
					if(tp==r+1){
						f^=1,tot++;
						t=t-(del+v[tp]-tr);
						del=v[tp]-tl;
						tr=v[tp];
						continue;
					}
					if(del+v[tp]-tr>t){
						int p=tr+t-del;
						int ntp=upper_bound(v,v+n+2,p)-v;
						tp=ntp;
					}
					ans+=pre[tp-1]-pre[r];
					t=t-(del+v[tp]-tr);
					del=v[tp]-tl;
					tr=v[tp];
					r=tp-1;
					tot=0;
					if(r!=n) f^=1;
				}
				else{
					if(l==1) break;
					int tp=ask2(1,1,l-1,b-nxt[r+1]);
					if(tp==l-1){
						f^=1,tot++;
						t=t-(del+tl-v[tp]);
						del=tr-v[tp];
						tl=v[tp];
						continue;
					}
					if(del+tl-v[tp]>t){
						int p=tl+del-t;
						int ntp=upper_bound(v,v+n+2,p)-v-1;
						tp=ntp;
						if(v[tp]==p) tp--;
					}
					ans+=nxt[tp+1]-nxt[l];
					t=t-(del+tl-v[tp]);
					del=tr-v[tp];
					tl=v[tp];
					l=tp+1;
					tot=0;
					if(l!=1) f^=1;
				}
			}
			printf("%lld ",ans+b);    //printf("%lld ",ans+b);
		}
		printf("\n");
	}
	return 0;
}

