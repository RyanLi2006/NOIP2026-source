#include<bits/stdc++.h>
using namespace std;
struct mon{
	long long x,add,hp,bx,nx;
};
struct qq{
	long long lvl,y,tm,bh;
};
int c,tt;
int n,q;
int a[10000001],b[10000001];
mon st[10000001],que[10000001];
mon lq[10000001];
qq qs[10000001];
long long ans[10000001];
int sr,ql=1,qr,pq,ps;
int nq=1;
long long qz[10000001];
int mx;
long long sum;
bool cmp(qq ax,qq ay){
	return ax.y<ay.y;
}
void right(){
	if(qs[nq].lvl>=mx||que[pq].x>n||que[pq].x<1){
		if(qs[nq].tm<b[n]-1-qs[nq].y){
			qs[nq].lvl+=qz[lower_bound(b+1,b+1+n,qs[nq].tm+qs[nq].y)-b]-qz[lower_bound(b+1,b+1+n,qs[nq].y)-b-1];
			qs[nq].tm=0;
			return ;
		}
		else{
			qs[nq].lvl+=qz[n]-qz[lower_bound(b+1,b+1+n,qs[nq].y)-b-1];
			qs[nq].tm=0;
			return ;
		}
	}
	else if(qs[nq].lvl>=que[pq].hp){
		if(qs[nq].tm<b[que[pq].x]-1-qs[nq].y){
			qs[nq].lvl+=qz[lower_bound(b+1,b+1+n,qs[nq].tm+qs[nq].y)-b]-qz[lower_bound(b+1,b+1+n,qs[nq].y)-b-1];
			qs[nq].tm=0;
			return ;
		}
		else{
			qs[nq].lvl+=que[pq].add;
			pq=que[pq].nx;
			right();
		}
	}
	return ;
}
void left(){
	if(qs[nq].lvl>=mx){
		if(qs[nq].tm<qs[nq].y-1-b[n]){
			qs[nq].lvl+=qz[lower_bound(b+1,b+1+n,qs[nq].y)-b-1]-qz[lower_bound(b+1,b+1+n,qs[nq].y-qs[nq].tm)-b-1];
			qs[nq].tm=0;
			return ;
		}
		else{
			qs[nq].lvl+=qz[lower_bound(b+1,b+1+n,qs[nq].y)-b-1];
			qs[nq].tm=0;
			return ;
		}
	}
	else if(qs[nq].lvl>=st[ps].hp){
		if(qs[nq].tm<qs[nq].y-1-b[st[ps].x]){
			qs[nq].lvl+=qz[lower_bound(b+1,b+1+n,qs[nq].y)-b-1]-qz[lower_bound(b+1,b+1+n,qs[nq].y-qs[nq].tm)-b-1];
			qs[nq].tm=0;
			return ;
		}
		else{
			qs[nq].lvl+=st[ps].add;
			ps--;
			right();
		}
	}
	return ;
}
void solve(){
	bool f=1;
	while(1){
		if(f==1){
			int l=pq;
			right();
			if(l==pq){
				break;
			}
			
		}
		else{
			int l=sr;
			left();
			if(l==ps){
				break;
			}
		}
		f=!f;
		if(qs[nq].tm==0){
			break;
		}
	}
	ans[qs[nq].bh]=qs[nq].lvl;
}
int main(){
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	cin>>c>>tt;
	while(tt--){
		sr=0;
		qr=0;
		ql=1;
		nq=1;
		mx=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			qz[i]=qz[i-1]+a[i];
			mx=max(mx,a[i]);
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
			long long ad;
			while(qr>=1&&a[i]>=lq[qr].hp){
				que[lq[qr].x].nx=i;
				qr--;
			}
			que[i].bx=lq[qr].x;
			que[que[i].bx].add+=a[i];
			que[i].hp=a[i];
			que[i].add+=a[i];
			que[i].x=i;
			lq[qr+1]={i,0,a[i],lq[qr].x,0};
			qr++;
		}
		for(int i=1;i<=q;i++){
			cin>>qs[i].lvl>>qs[i].y>>qs[i].tm;
			qs[i].bh=i;
		}
		sort(qs+1,qs+1+n,cmp);
		for(int i=1;i<=n;i++){
			while(b[i]>qs[nq].y&&nq<=q){
				ps=sr;
				pq=ql;
				solve();
				nq++;
			}
			long long ad=a[i];
			while(sr>=1&&a[i]>=st[sr].hp){
				ad+=st[sr--].add;
			}
			st[++sr]={i,ad,a[i],b[i],0};
			if(i==que[ql].x){
				ql++;
			}
		}
		for(int i=1;i<=q;i++){
			cout<<ans[i]<<" ";
		}
		cout<<"\n";
	}
} 
