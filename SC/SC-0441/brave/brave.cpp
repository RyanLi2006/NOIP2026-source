#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e5+5;
int QWQ,T;
int n,q;
struct node{
	int a,x;
	bool vis;
}g[MAXN];
int b[MAXN],y[MAXN],r[MAXN];
bool cmp(node x,node y){
	return x.x<y.x;
}
struct ansnode{
	int l;int r;
};
struct trnode{
	int l;
	int r;
	int xl;
	int xr;
	bool is_there;
};
trnode tr[MAXN<<2];
void pushup(int p){
	if(tr[p<<1].is_there&&tr[p<<1|1].is_there){
		tr[p].xl=tr[p<<1].xl;
		tr[p].xr=tr[p<<1|1].xr;	
	}
	if(!tr[p<<1].is_there&&tr[p<<1|1].is_there){
		tr[p].xl=tr[p<<1|1].xl;
		tr[p].xr=tr[p<<1|1].xr;	
	}
	if(tr[p<<1].is_there&&!tr[p<<1|1].is_there){
		tr[p].xl=tr[p<<1].xl;
		tr[p].xr=tr[p<<1].xr;	
	}
	if(!tr[p<<1].is_there&&!tr[p<<1|1].is_there){
		tr[p].is_there=false;	
	}	
}
void build(int l,int r,int p){
	tr[p].l=l;
	tr[p].r=r;
	tr[p].is_there=true;
	if(l==r){
		tr[p].xl=g[l].x;
		tr[p].xr=tr[p].xl;
		return;
	}
	int mid=(l+r)>>1;
	build(l,mid,p<<1);
	build(mid+1,r,p<<1|1);
	pushup(p);
}
void erase(int qx,int p){
	if(qx==tr[p].xl&&qx==tr[p].xr){
		tr[p].is_there=false;
		return;
	}
	if(qx<=tr[p<<1].xr&&qx>=tr[p<<1].xl){
		erase(qx,p<<1);
	}
	if(qx<=tr[p<<1|1].xr&&qx>=tr[p<<1|1].xl){
		erase(qx,p<<1|1);
	}
	pushup(p);
}
ansnode query(int qx,int p){
	ansnode temp;
	if(tr[p].l==tr[p].r){
		temp.l=tr[p].l;
		temp.r=tr[p].l;
		return temp;
	}
	if(qx<tr[p<<1|1].xl&&qx>tr[p<<1].xr){
		return {tr[p<<1].r,tr[p<<1|1].l};
	}
	if(qx<=tr[p<<1].xr&&qx>=tr[p<<1].xl){
		return query(qx,p<<1);
	}
	if(qx<=tr[p<<1|1].xr&&qx>=tr[p<<1|1].xl){
		return query(qx,p<<1|1);
	}	
}
void init(){
	for(int i=0;i<=n;i++){
		g[i].a=INT_MIN;
		g[i].x=INT_MIN;
		g[i].vis=false;
		b[i]=INT_MIN;
		y[i]=INT_MIN;
		r[i]=INT_MIN;
	}
}
void solve(int beat,int pos,int tim){
	bool dx=true;
	ansnode temp;
	int len;
	while(tim>0){
		temp=query(pos,1);
		if(dx){
			len=g[temp.r].x-pos;
			if(tim<len){
				break;
			}
			pos=g[temp.r].x;
			tim-=len;
			if(beat>=g[temp.r].a){
				beat+=g[temp.r].a;
				erase(g[temp.r].x,1);
			}else{
				dx=false;
			}
		}else{
			len=pos-g[temp.l].x;
			if(tim<len){
				break;
			}
			tim-=len;
			if(beat>=g[temp.l].a){
				beat+=g[temp.l].a;
				erase(g[temp.l].x,1);
			}else{
				dx=true;
			}			
		}
	}
	cout<<beat;
}
signed main(void){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	cin>>QWQ>>T;
	for(int qwq=1;qwq<=T;qwq++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>g[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>g[i].x;
		}
		sort(g+1,g+n+1,cmp);
		build(1,n,1);
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
			solve(b[i],y[i],r[i]);
		}
		cout<<endl;
	}
	return 0;
}