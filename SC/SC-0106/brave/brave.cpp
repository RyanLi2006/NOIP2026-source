#include<bits/stdc++.h>
#define int long long
#define f(i,a,b) for(int i=a;i<=b;i++)
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
const int N=5e5+6;
int st[N][20];
int st1[N][20];
int ask(int l,int r){
	int o=__lg(r-l+1);
	return max(st[l][o],st[r-(1<<o)+1][o]);
}int ask1(int l,int r){
	int o=__lg(r-l+1);
	return max(st1[l][o],st1[r-(1<<o)+1][o]);
}
int a[N];
int x[N];
int val[N];
int val1[N];
int pre[N];int n,q;
int tofindl(int id,int num,int ti){
	int l=id,r=n;
	int now=id;
	while(l<=r){
		int mid=(l+r)>>1;
		if(num-pre[id]>=ask(id,mid)&&x[mid]-x[id]<=ti){l=mid+1;now=mid;}
		else {r=mid-1;}
	}return now;
}
int tofindr(int id,int num,int ti){
	int l=1,r=id;
	int now=id;
	//cout<<num+pre[2]<<" "<<ask1(1,id)<<"\n";
	while(l<=r){
		int mid=(l+r)>>1;
		if(num+pre[id-1]>=ask1(mid,id)&&x[id]-x[mid]<=ti){r=mid-1;now=mid;}
		else {l=mid+1;}
	}return now;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>q;
//		if(e==72){cout<<n<<" "<<q<<"\n";}
		f(i,1,n)cin>>a[i],pre[i]=pre[i-1]+a[i];
//		if(e==72){f(i,1,n)cout<<a[i]<<" ";cout<<"\n";}
		f(i,1,n)val[i]=a[i]-pre[i-1],st[i][0]=val[i];
		f(i,1,n)val1[i]=a[i]+pre[i],st1[i][0]=val1[i];
		f(j,1,20)f(i,1,n-(1<<j)+1)st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
		f(j,1,20)f(i,1,n-(1<<j)+1)st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		f(i,1,n)cin>>x[i];x[n+1]=1e18;
//		if(e==72){f(i,1,n)cout<<x[i]<<" ";cout<<"\n";}
		while(q--){
			int num,id,ti;cin>>num>>id>>ti;
//			if(e==77){
//				cout<<num<<" "<<id<<" "<<ti<<"\n";
//			}
			int nid=lower_bound(x+1,x+1+n,id)-x;
			//cout<<nid<<"\n";
			ti-=x[nid]-id;
			if(nid==n+1){cout<<num<<" ";continue;}
			if(ti<0){cout<<num<<" ";continue;}
			int to=1;
			int nl=-1,nr=-1;
			if(a[nid]<=num){nl=nid;nr=nid;num+=a[nid];}
			else{//cout<<ti<<"\n";
				//cout<<nid<<" "<<a[nid-1]<<" "<<
				if(nid>1&&a[nid-1]<=num&&ti>=(x[nid]-x[nid-1])){
					ti-=(x[nid]-x[nid-1]);
					nl=nid-1;nr=nid-1;num+=a[nid-1];to=0;nid--;
				}else{
					cout<<num<<" ";continue;
				}
			}
			//cout<<nl<<" "<<nr<<" "<<ti<<" "<<num<<" "<<nid<<"\n";
//			cout<<"! "<<tofindr(3,3,13)<<"\n";
//			cout<<"? "<<3+pre[3-1]<<" "<<a[1]+pre[1]<<"\n";
			//f(i,1,n)cout<<val1[i]<<"\n";
			int cnt=0;
			while(1){
				//cout<<to<<" "<<nl<<" "<<nr<<" "<<nid<<" "<<ti<<" "<<num<<"\n";
				if(to==1){
					if(ti<x[nr]-x[nid]){cout<<num<<" ";break;}
					ti-=x[nr]-x[nid];
					//cout<<nid<<" "<<nr<<" "<<ti<<"\n";nid=nr;
					int nwr=tofindl(nr,num,ti);
					num+=pre[nwr]-pre[nr];ti-=x[nwr]-x[nr];
					ti-=(x[nwr+1]-x[nwr])*2;
					if(ti<0){cout<<num<<" ";break;}
					if(nr==nwr&&cnt>=2){cout<<num<<" ";break;}
					if(nr==nwr){cnt++;}else{cnt=0;}
					nr=nwr;if(nr==n){cout<<num<<" ";break;}
					if(a[nr+1]<=num){cout<<num<<" ";break;}to=0;nid=nr;
				}else{
					if(ti<x[nid]-x[nl]){cout<<num<<" ";break;}
					ti-=x[nid]-x[nl];nid=nl;
					//cout<<nl<<" ";
					int nwl=tofindr(nl,num,ti);
					num+=pre[nl-1]-pre[nwl-1];ti-=x[nl]-x[nwl];
					ti-=(x[nwl]-x[nwl-1])*2;
					//cout<<"!!   "<<pre[nl-1]-pre[nwl-1]<<"\n";
					//cout<<nwl<<" "<<nl;
					if(ti<0){cout<<num<<" ";break;}
					if(nl==nwl&&cnt>=2){cout<<num<<" ";break;}
					if(nl==nwl){cnt++;}else{cnt=0;}
					nl=nwl;if(nl==1){cout<<num<<" ";break;}
					if(a[nl-1]<=num){cout<<num<<" ";break;}to=1;nid=nl;
					//cout<<"!"<<nl<<"\n";
				}
			}//cout<<"! "<<nl<<" "<<nr<<"\n";
		}cout<<"\n";
	}
}
/*
1 1
6 6
1 30 8 1 1 1 
-6 -4 -2 0 2 4 
20 -5 2
20 -5 3
20 -5 4
19 -5 1000
20 -5 1000
21 -5 1000
*/