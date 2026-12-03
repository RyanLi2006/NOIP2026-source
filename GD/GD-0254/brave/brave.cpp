#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
int n,q;
int a[500010],x[500010];
int pr[500010];
int b[500010];
struct segt{
	int mx[2000010];
	void pu(int p){
		mx[p]=max(mx[p<<1],mx[p<<1|1]);
	}
	void bud(int p,int l,int r){
		if(l==r){
			mx[p]=b[l];
			return;
		}
		int mid=(l+r)>>1;
		bud(p<<1,l,mid);
		bud(p<<1|1,mid+1,r);
		pu(p);
	}
	int askr(int p,int l,int r,int ps,int va){
		if(mx[p]<=va)return n+1;
		if(l==r)return l;
		int mid=(l+r)>>1;
		if(ps<=mid){
			int res=askr(p<<1,l,mid,ps,va);
			if(res==n+1)res=askr(p<<1|1,mid+1,r,ps,va);
			return res;
		}
		return askr(p<<1|1,mid+1,r,ps,va);
	}
	int askl(int p,int l,int r,int ps,int va){
//		cout<<p<<','<<l<<","<<r<<","<<ps<<","<<va<<","<<mx[p]<<"\n";
		if(mx[p]<=va)return 0;
		if(l==r)return l;
		int mid=(l+r)>>1;
		if(ps>mid){
			int res=askl(p<<1|1,mid+1,r,ps,va);
			if(res==0)res=askl(p<<1,l,mid,ps,va);
			return res;
		}
		return askl(p<<1,l,mid,ps,va);
	}
}tr1,tr2;
void work(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pr[i]=pr[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		b[i]=a[i]-pr[i-1];
	}
	tr1.bud(1,1,n);//r extend
	for(int i=1;i<=n;i++){
		b[i]=a[i]+pr[i];
	}
	tr2.bud(1,1,n);//l extend
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	x[n+1]=x[n]+1;
	x[0]=x[1]-1;
	//logV turn
	while(q--){
		int p,v,t;
		cin>>v>>p>>t;
		//val pos time
		//end: fly out or be stuck
		//fly 2 times val doubles at least
		int id=lower_bound(x+1,x+n+1,p)-x;
		int ct=0,nl=id-1,nr=id;
//		cout<<nl<<","<<nr<<","<<p<<","<<v<<","<<t<<" start\n";
		while(1){
			if(nr==n+1)break;//fly out
			int wr=tr1.askr(1,1,n,nr,v-pr[nr-1]);
//			cout<<nr<<",::"<<wr<<'\n';
			if(wr==n+1){
				//we will fly out
//				cout<<"fly out r\n";
				id=upper_bound(x+1,x+n+1,p+t)-x-1;
				if(id>=nr){
					t-=x[id]-p;
					v+=pr[id]-pr[nr-1];
					p=x[id];
				}
				break;
			}
			if(x[wr]-p<=t){
				t-=x[wr]-p;
				v+=pr[wr-1]-pr[nr-1];
				p=x[wr];
				if(nr!=wr)ct=0;
				else ++ct;
				nr=wr;
			}else{
				id=upper_bound(x+1,x+n+1,p+t)-x-1;
				if(id>=nr){
					t-=x[id]-p;
					v+=pr[id]-pr[nr-1];
					p=x[id];
				}
				break;
			}
//			cout<<nr<<",::"<<wr<<','<<ct<<"\n";
//			cout<<nl<<","<<nr<<","<<p<<","<<v<<","<<t<<" mvr\n";
			if(nl==0)break;
			int wl=tr2.askl(1,1,n,nl,v+pr[nl]);
//			cout<<"cal wl:"<<wl<<"\n";
			if(wl==0){
//				cout<<"fly out l\n";
				id=lower_bound(x+1,x+n+1,p-t)-x;
				if(id<=nl){
//					cout<<id<<",::\n";
					t-=p-x[id];
					v+=pr[nl]-pr[id-1];
					p=x[id];
				}
				break;
			}
//			cout<<p<<","<<t<<','<<x[wl]<<" try move l\n";
			if(p-x[wl]<=t){
				t-=p-x[wl];
				v+=pr[nl]-pr[wl];
				p=x[wl];
				if(nl!=wl)ct=0;
				else ct++;
				nl=wl;
			}else{
				id=lower_bound(x+1,x+n+1,p-t)-x;
				if(id<=nl){
					t-=p-x[id];
					v+=pr[nl]-pr[id-1];
					p=x[id];
				}
				break;
			}
//			cout<<nl<<","<<nr<<","<<p<<","<<v<<","<<t<<" mvl\n";
			if(ct>=2)break;
		}
		cout<<v<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int cid;
	cin>>cid;
	int t;
	cin>>t;
	while(t--){
		work();
	}
}
/*
0 1
6 1
2 30 2 30 1 1
-6 -4 -2 0 2 4
25 -3 3

0 1
6 6
2 30 2 30 1 1
-6 -4 -2 0 2 4
25 -3 2
25 -3 3
25 -3 4
24 -3 1000
25 -3 1000
26 -3 1000

0 1
6 1
30 8 30 2 1 1
-6 -4 -2 0 2 4
21 -5 1000


30 60 60 29 64 65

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

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000

*/
