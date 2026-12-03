#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5; 
int C,T,n,Q,H;
int px[N],a[N],pre[N],suf[N];
int L[N][20],R[N][20];
int lg[N];
void init(){
	for(int i=1;i<=n;++i)L[i][0]=a[i]-suf[i+1],R[i][0]=a[i]-pre[i-1];
	for(int k=1;k<=H;++k){
		for(int l=1;l+(1<<k)-1<=n;++l){
			L[l][k]=max(L[l][k-1],L[l+(1<<(k-1))][k-1]);
			R[l][k]=max(R[l][k-1],R[l+(1<<(k-1))][k-1]);
		}
	}
} 
int calcL(int l,int r){
	int len=lg[r-l+1];
	return (L[l][len]>L[r-(1<<len)+1][len]?L[l][len]:L[r-(1<<len)+1][len]);
}
int calcR(int l,int r){
	int len=lg[r-l+1];
	return (R[l][len]>R[r-(1<<len)+1][len]?R[l][len]:R[r-(1<<len)+1][len]);
}
void sol(){
	cin>>n>>Q;
	H=lg[n];
	for(int i=1;i<=n;++i)cin>>a[i],pre[i]=pre[i-1]+a[i];
	suf[n+1]=0; 
	for(int i=n;i>=1;--i)suf[i]=suf[i+1]+a[i];
	for(int i=1;i<=n;++i)cin>>px[i];
	init();
	while(Q--){
		int b,y,lim,tim=0;
		cin>>b>>y>>lim;
		bool dir=0,fl=0;
		int nL=-1,nR=-1,nw;
		while(1){
			if(!dir){
				int p=upper_bound(px+1,px+1+n,y)-px;
				if(nR==-1)nw=p;
				else nw=nR+1;
				if(nw>n)break;
				int l=nw,r=n,as=-1;
				while(l<=r){
					int mid=(l+r)>>1;
					if(calcR(nw,mid)+pre[nw-1]<=b&&tim+px[mid]-y<=lim){
						as=mid;
						l=mid+1;
					}
					else r=mid-1;
				}
				//cout<<"* "<<y<<" "<<nw<<" "<<as<<"\n";
				if(as!=-1){
					tim=tim+px[as+1]-y;
					b=b+pre[as]-pre[nw-1];
					y=px[as+1];
					dir=dir^1;
					if(as==n)break;
					if(nR==-1||as>nR)nR=as;
					if(nL==-1||nw<nL)nL=nw;
					/*
					nR=as;
					nL=nw;
					*/
				}
				else{
					if(fl)break;
					tim=tim+px[nw]-y;
					y=px[nw];
					dir=dir^1;
				}
			}
			else{
				int p=lower_bound(px+1,px+1+n,y)-px-1;
				if(nL==-1)nw=p;
				else nw=nL-1;
				if(nw<1)break;
				int l=1,r=nw,as=-1;
				while(l<=r){
					int mid=(l+r)>>1;
					if(calcL(mid,nw)+suf[nw+1]<=b&&tim+y-px[mid]<=lim){
						as=mid;
						r=mid-1;
					}
					else l=mid+1;
				}
				//cout<<"* "<<y<<" "<<nw<<" "<<as<<"\n";
				if(as!=-1){
					tim=tim+y-px[as-1];
					b=b+pre[nw]-pre[as-1];
					y=px[as-1];
					if(as==1)break;
					dir=dir^1;
					
					if(nR==-1||nw>nR)nR=nw;
					if(nL==-1||as<nL)nL=as;
					/*
					nR=nw;
					nL=as;
					*/
				}
				else{
					if(fl)break;
					tim=tim+y-px[nw];
					y=px[nw];
					dir=dir^1;	
				}
			}
			fl=1;
		}
		cout<<b;
		if(Q!=0)cout<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	lg[1]=0;
	for(int i=2;i<=500000;++i)lg[i]=lg[i>>1]+1;
	cin>>C>>T;
	while(T--)sol();
	return 0;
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
