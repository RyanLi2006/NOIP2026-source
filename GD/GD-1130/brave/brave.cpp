#include<bits/stdc++.h>
#define int long long
using namespace std;

constexpr int N=5e5+5,Lg=21,inf=0x3f3f3f3f3f;
int _,__,n,q,x,y,z;
int sum[N];
class Nygglatho{
public:
	int a,x;
	Nygglatho(){ a=x=-inf;}
}a[N];

class Nikaidou{
public:
	int st[N][Lg];
	Nikaidou(){ memset(st,0,sizeof(st));}
	void getst(){
		for(int i=1;i<=n;i++) st[i][0]=a[i].a;
		for(int i=1;i<Lg;i++){
			for(int j=1;j<=n;j++){
				if(j+(1<<i)-1>n) continue;
				st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
			}
		}
	}
	int getmax(int l,int r){
		if(l>r) return 0;
		int k=log2(r-l+1);
		return max(st[l][k],st[r-(1<<k)+1][k]); 
	}
}ST;

constexpr int VL=63;
int L,R;
int getpos(int x){
	int l=0,r=n,ans=-1;
	for(;l<=r;){
		int mid=(l+r)>>1;
		if(a[mid].x<x) ans=mid,l=mid+1;
		else r=mid-1;
	}
	return ans;
}
int getsuf(int x,int atk,int rst){
	int l=R,r=n,ans=R-1;
	for(;l<=r;){
		int mid=(l+r)>>1;
		if(a[mid].x-x<=rst&&ST.getmax(R,mid)<=atk) ans=mid,l=mid+1;
		else r=mid-1;
	}
	return ans;
}
int getpre(int x,int atk,int rst){
	int l=1,r=L,ans=L+1;
	for(;l<=r;){
		int mid=(l+r)>>1;
		if(x-a[mid].x<=rst&&ST.getmax(mid,L)<=atk) ans=mid,r=mid-1;
		else l=mid+1;
	}
	return ans;
} 
int solve(int x,int atk,int rst){
	int dir=1;
	L=getpos(x),R=L+1;
//	cout<<L<<" "<<R<<'\n';
	for(int _=0;_<=VL;_++){
		int lstl=L,lstr=R,lstatk=atk;
		if(dir==1){
			if(R==n+1) return atk; 
			int nxt=getsuf(x,atk,rst),stp=nxt+1;
			atk+=sum[nxt]-sum[R-1],rst=rst-a[stp].x+x,x=a[stp].x;
			R=stp;
			if(R==n+1||rst<=0) return atk;
		}
		else{
			if(L==0) return atk;
			int nxt=getpre(x,atk,rst),stp=nxt-1;
			atk+=sum[L]-sum[nxt-1],rst=rst-x+a[stp].x,x=a[stp].x;
			L=stp;
			if(L==0||rst<=0) return atk;
		}
//		cout<<L<<' '<<R<<' '<<atk<<' '<<dir<<'\n';
		if(dir==1&&lstr==R&&atk==lstatk) dir^=1;
		else if(dir==0&&lstl==L&&atk==lstatk) dir^=1;
	}
	return atk;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>_>>__;
	for(;__--;){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].a;
		for(int i=1;i<=n;i++) cin>>a[i].x;
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i].a;
		ST.getst();
		for(;q--;){
			cin>>x>>y>>z;
			cout<<solve(y,x,z)<<' ';
		}
		cout<<'\n';
	}
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
