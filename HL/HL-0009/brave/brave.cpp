#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=500010,M=500010;
int a[N],s[N],stk1[N*4],stk2[N*4],hh1,tt1,hh2,tt2,b,y,sumt,op;
int n,q,flag,maxl,maxr;
struct node{
	int l,r,sum,mx;
}tr[N*4];
void push_up(int u){
	tr[u].sum=tr[u<<1].sum+tr[u<<1|1].sum;
	tr[u].mx=max(tr[u<<1].mx,tr[u<<1|1].mx);
}
void del(int u){
	tr[u].l=tr[u].r=tr[u].sum=tr[u].mx=0;
}
void build(int u,int l,int r){
	tr[u].l=l,tr[u].r=r;
	if(l==r){
		tr[u].mx=tr[u].sum=a[l];
		return;
	}
	int mid=(l+r)>>1;
	build(u<<1,l,mid);
	build(u<<1|1,mid+1,r);
	push_up(u);

}
int find(int u,int y){
	if(s[tr[u<<1].r]>y){
		stk2[++tt2]=u<<1|1;
		return find(u<<1,y);
	}else if(s[tr[u<<1|1].l]<y){
		stk1[++tt1]=u<<1;
		return find(u<<1|1,y);
	}
	stk2[++tt2]=u<<1|1;stk1[++tt1]=u<<1;
	return u;
}
void work(){
	if(op==1){
		if(hh2>tt2){
			flag=1;
			return;
		}

		int u=stk2[tt2--];
		if(sumt>=s[tr[u].r]-y&&b>=tr[u].mx){
			sumt-=(s[tr[u].r]-y),y=s[tr[u].r],b+=tr[u].sum;
		}else if(tr[u].l==tr[u].r){
			if(b<tr[u].mx) maxr=tr[u].mx,op=0;
			else flag=1;
		}else{
			if(tr[u<<1|1].l) stk2[++tt2]=u<<1|1;
			if(tr[u<<1].l) stk2[++tt2]=u<<1;
		}
	}else{
		if(hh1>tt1){
			flag=1;
			return;
		}
		int u=stk1[tt1--];
		if(sumt>=y-s[tr[u].l]&&b>=tr[u].mx){
			sumt-=(y-s[tr[u].l]),y=s[tr[u].l],b+=tr[u].sum;
		}else if(tr[u].l==tr[u].r){
			if(b<tr[u].mx) maxl=tr[u].mx,op=1;
			else flag=1;
		}else{
			if(tr[u<<1].l) stk1[++tt1]=u<<1;
			if(tr[u<<1|1].l) stk1[++tt1]=u<<1|1;
		}
	}
	return;
}
void solve(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n>>q;
	for(int i=1;i<=n*4;i++) del(i);
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>s[i];

	build(1,1,n);
	for(int i=1;i<=q;i++){
		cin>>b>>y>>sumt;
		int u;
		op=1;
		hh1=hh2=1,tt1=tt2=flag=0;
		if(y<s[1]) stk2[++tt2]=1;
		else if(y>s[n]) stk1[++tt1]=1;
		else u=find(1,y);
		while(sumt>=0){
			if(b<maxl&&b<maxr) break;
			if(flag==1)break;
			work();
		}
		cout<<b<<"\n";
	}
}
signed main(){
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
