#include<bits/stdc++.h>
#define ll long long
using namespace std;
int _,n,q,rtc[500005],rtd[500005],l,r,f,x,y,k,bj;
ll c[500005],d[500005],p=5ll*1e14,N=6ll*1e14,bb,yy,rr;
struct node{
	int x;
	ll a;
}a[500005];
struct nod{
	int x,lc,rc;
	ll l,r;
};
struct tree{
	nod b[4000005];
	int m=0;
	int new_node(ll l,ll r){
		m++;b[m].l=l;b[m].r=r;b[m].x=1e9;
		b[m].x=b[m].lc=b[m].rc=0;
		return m;
	}
	void push_up(int x){
		b[x].x=min(b[b[x].lc].x,b[b[x].rc].x);
	}
	void update(int u,int v,ll pos,int k){
		if(b[u].l==b[u].r){
			b[u].x=min(b[v].x,k);return;
		}
		ll mi=(b[u].l+b[u].r)>>1;
		if(pos<=mi){
			b[u].rc=b[v].rc;b[u].lc=new_node(b[u].l,mi);
			update(b[u].lc,b[v].lc,pos,k);
		}
		else {
			b[u].lc=b[v].lc;b[u].rc=new_node(mi+1,b[u].r);
			update(b[u].rc,b[v].rc,pos,k);
		}
		push_up(u);
	}
	int query(int u,ll l,ll r){
		if(!u)return 1e9;
		if(b[u].l>=l&&b[u].r<=r)return b[u].x;
		ll mi=(b[u].l+b[u].r)>>1;
		int ans=1e9;
		if(l<=mi)ans=query(b[u].lc,l,r);
		if(r>mi)ans=min(ans,query(b[u].rc,l,r));
		return ans;
	}
	void clear(){
		for(int i=0;i<=m;i++)
		{
			b[i].x=1e9;b[i].lc=b[i].rc=0;
			b[i].l=b[i].r=0;
		}
		m=0;
	}
}Trc;
struct tr{
	nod b[4000005];
	int m=0;
	int new_node(ll l,ll r){
		m++;b[m].l=l;b[m].r=r;b[m].x=0;
		b[m].x=b[m].lc=b[m].rc=0;
		return m;
	}
	void push_up(int x){
		b[x].x=max(b[b[x].lc].x,b[b[x].rc].x);
	}
	void update(int u,int v,ll pos,int k){
		if(b[u].l==b[u].r){
			b[u].x=max(b[v].x,k);return;
		}
		ll mi=(b[u].l+b[u].r)>>1;
		if(pos<=mi){
			b[u].rc=b[v].rc;b[u].lc=new_node(b[u].l,mi);
			update(b[u].lc,b[v].lc,pos,k);
		}
		else {
			b[u].lc=b[v].lc;b[u].rc=new_node(mi+1,b[u].r);
			update(b[u].rc,b[v].rc,pos,k);
		}
		push_up(u);
	}
	int query(int u,ll l,ll r){
		if(!u)return 0;
		if(b[u].l>=l&&b[u].r<=r)return b[u].x;
		ll mi=(b[u].l+b[u].r)>>1;
		int ans=0;
		if(l<=mi)ans=query(b[u].lc,l,r);
		if(r>mi)ans=max(ans,query(b[u].rc,l,r));
		return ans;
	}
	void clear(){
		for(int i=0;i<=m;i++)
		{
			b[i].x=0;b[i].lc=b[i].rc=0;
			b[i].l=b[i].r=0;
		}
		m=0;
	}
}Trd;
void solve(){
	cin>>n>>q;Trc.b[0].x=1e9;Trd.b[0].x=0;
	//if(_==1)cout<<n<<" "<<q<<"\n";
	for(int i=1;i<=n;i++)
	{
	    cin>>a[i].a;
		//if(_==1)cout<<a[i].a<<" ";
	}
	//if(_==1)cout<<"\n";
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x;
		//if(_==1)cout<<a[i].x<<" ";
	}
	for(int i=1;i<=n;i++)c[i]=c[i-1]+a[i].a;
	for(int i=n;i>=1;i--)d[i]=d[i+1]+a[i].a;
	//if(_==1)cout<<"\n";
	for(int i=n;i>=1;i--)
	{
		rtc[i]=Trc.new_node(1,N);Trc.update(rtc[i],rtc[i+1],a[i].a-c[i-1]+p,i);
	}
	for(int i=1;i<=n;i++)
	{
		rtd[i]=Trd.new_node(1,N);Trd.update(rtd[i],rtd[i-1],a[i].a-d[i+1]+p,i);
	}
	while(q--){
		cin>>bb>>yy>>rr;l=0,r=n+1;
		//if(_==1)cout<<bb<<" "<<yy<<" "<<rr<<"\n";
		while(l+1<r){
			int mi=(l+r)>>1;
			if(a[mi].x<yy)l=mi;
			else r=mi;
		}
		if(r==n+1){
			if(q!=0)cout<<bb<<" ";
			else cout<<bb;
			continue; 
		}
		x=l,y=r;f=0;bj=0;
		while(rr>0){
			if(f&1){
				if(x<1)break;
				if(abs(a[x].x-yy)>rr)break;
				k=Trd.query(rtd[x],bb-d[x+1]+p+1,N);
				if(k==1e9)l=0,r=x;
				else l=k,r=x;
				if(k==x){
					rr-=abs(a[x].x-yy);yy=a[x].x;bj++;f^=1;
					if(bj==2)break;
					continue;
				}
				while(l+1<r){
					int mi=(l+r)>>1;
					if(abs(a[mi].x-yy)>rr)l=mi;
					else r=mi;
				}
				bb+=d[r]-d[x+1];rr-=abs(a[l].x-yy);yy=a[l].x;x=l;
				if(k==1e9)break;
			}
			else {
				if(y>n)break;
				if(abs(a[y].x-yy)>rr)break;
				k=Trc.query(rtc[y],bb-c[y-1]+p+1,N);
				if(k==1e9)l=y,r=n+1;
				else l=y,r=k;
				if(k==y){
					rr-=abs(a[y].x-yy);yy=a[y].x;bj++;f^=1;
					if(bj==2)break;
					continue;
				}
				while(l+1<r){
					int mi=(l+r)>>1;
					if(abs(a[mi].x-yy)>rr)r=mi;
					else l=mi;
				}
				bb+=c[l]-c[y-1];rr-=abs(a[r].x-yy);yy=a[r].x;y=r;
				if(k==1e9)break;
			}
			f^=1;
			if(bj==2)break;
		}
		if(q!=0)cout<<bb<<" ";
		else cout<<bb;
	}
	for(int i=1;i<=n;i++)
	{
		c[i]=d[i]=0;rtc[i]=rtd[i]=0;
		a[i].x=a[i].a=0;
	}
	Trc.clear();Trd.clear();cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>_>>_;
	while(_--)solve();
	return 0;
}
