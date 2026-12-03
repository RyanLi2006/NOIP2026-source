#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
#include<cstring>
#define mn 500005
using namespace std;
long long c,t,n,q,a[mn],x[mn],lst,nxt,b,y,rt,h[mn],rh[mn],lg[mn],vis,op;
long long st[mn][20],rst[mn][20],l,r,bl,br,dtl,dtr,p;
long long st_qr(int l,int r){
	int d=lg[r-l+1];
	return max(st[l][d],st[r-(1<<d)+1][d]);
}
long long rst_qr(int l,int r){
	int d=lg[r-l+1];
	return max(rst[l][d],rst[r-(1<<d)+1][d]);
}
void wrk(){
	if(y+rt<x[nxt]){
		y=y+rt;
		rt=0;
		return;
	}
	if((b+bl+br)<a[nxt]){
		rt-=x[nxt]-y;
		y=x[nxt];
		vis++;
		return;
	}
	vis=0;
	p=l=nxt;
	r=n;
	while(l<r){
		int mid=((l+r+1)>>1);
		if((b+bl)<(st_qr(nxt,mid)+dtr)) r=mid-1;
		else l=mid;
	}
	nxt=r+1;
	if(y+rt<x[nxt]){
		l=p;
		r=nxt;
		while(l<r){
			int mid=((l+r+1)>>1);
			if(y+rt>=x[mid]) l=mid;
			else r=mid-1;
		}
		rt=0;
		br+=h[r]-h[p-1];
	}else{
		rt-=x[nxt]-y;
		y=x[nxt];
		br+=h[r]-h[p-1];
	}
}
void rwk(){
	if(y-rt>x[lst]){
		y=y-rt;
		rt=0;
		return;
	}
	if((b+bl+br)<a[lst]){
		rt-=y-x[lst];
		y=lst;
		vis++;
		return;
	}
	vis=0;
	l=1;
	p=r=lst;
	while(l<r){
		int mid=((l+r)>>1);
		if((b+br)<(rst_qr(mid,lst)+dtl)) l=mid+1;
		else r=mid;
	}
	lst=l-1;
	if(y-rt>x[lst]){
		l=lst;
		r=p;
		while(l<r){
			int mid=((l+r)>>1);
			if(y-rt<=x[mid]) r=mid;
			else l=mid+1;
		}
		rt=0;
		bl+=h[p]-h[l-1];
	}else{
		rt-=y-x[lst];
		y=x[lst];
		bl+=h[p]-h[l-1];
	}
}
int rpr;
void sl(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],h[i]=h[i-1]+a[i],st[i][0]=a[i]-h[i-1];
	rh[n+1]=0;
	for(int i=n;i>=1;i--) rh[i]=rh[i+1]+a[i],rst[i][0]=a[i]-rh[i+1];
	for(int i=1;i<=19;i++)
	for(int j=1;j<=n;j++)
	if(j+(1<<i)-1<=n){
		st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
		rst[j][i]=max(rst[j][i-1],rst[j+(1<<(i-1))][i-1]);
	}
	for(int i=1;i<=n;i++) cin>>x[i];
	x[0]=-200000000000000ll;
	x[n+1]=200000000000000ll;
	for(int rp=1;rp<=q;rp++){
		cin>>b>>y>>rt;
		bl=br=op=vis=0;
		if(y>x[n]){
			cout<<b<<' ';
			continue;
		}else if(y<x[1]){
			lst=0;
			nxt=1;
		}else{
			l=1;
			r=n;
			while(l<r){
				int mid=((l+r)>>1);
				if(y<x[mid]) r=mid;
				else l=mid+1;
			}
			lst=r-1;
			nxt=r;
		}
		dtl=h[n]-h[nxt-1];
		dtr=h[lst];
		while(rt){
			if(!op){
				if(nxt==(n+1)) break;
				wrk();
				if(nxt==(n+1)) break;
			}else{
				if(!lst) break;
				rwk();
				if(!lst) break;
			}
			op^=1;
			if(vis==2) break;
		}
		cout<<b+bl+br<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	for(int i=2;i<=500000;i++) lg[i]=lg[i>>1]+1; 
	cin>>c>>t;
	for(int rp=1;rp<=t;rp++) rpr=rp,sl();
	return 0;
}
