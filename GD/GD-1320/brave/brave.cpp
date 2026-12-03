#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+10,inf=1e18;
int n,q,x[maxn],a[maxn],nd[maxn],sa[maxn];
int read(){
	int k=0,f=1,c=getchar_unlocked();
	for(;!isdigit(c);c=getchar_unlocked())if(c=='-')f=-1;
	for(;isdigit(c);c=getchar_unlocked())k=k*10+(c^48);
	return k*f;
}
void solveC(){
	n=read(),q=read();
	for(int i=1;i<=n;i++)a[i]=read(),sa[i]=sa[i-1]+a[i],nd[i]=max(nd[i-1],a[i]-sa[i-1]);
	for(int i=1;i<=n;i++)x[i]=read();
	x[0]=-inf,x[n+1]=nd[n+1]=inf;
	for(int i=1;i<=q;i++){
		int m,tim,tx;
		m=read(),tx=read(),tim=read();
		int l=1,r=n+1;
		while(l<r){
			int mid=l+r>>1;
			if(x[mid]-tx>tim)r=mid;
			else l=mid+1;
		}
		int t=l-1;
		l=1,r=n+1;
		while(l<r){
			int mid=l+r>>1;
			if(nd[mid]>m)r=mid;
			else l=mid+1;
		}
		cout<<m+sa[min(t,l-1)]<<" ";
	}
	cout<<"\n";
	return;
}
void solvebl(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)a[i]=read();
	for(int i=1;i<=n;i++)x[i]=read();
	x[0]=-inf,x[n+1]=inf;
	while(q--){
		int m,tim,lp,rp,tx,dir=1;
		m=read(),tx=read(),tim=read();
		int l=1,r=n+1;
		while(l<r){
			int mid=l+r>>1;
			if(x[mid]>tx)r=mid;
			else l=mid+1;
		}
		lp=l-1,rp=l;
		if(l<=n){
			tim+=tx-x[lp];
			bool lf=0,rf=0;
			int lst=lp;
			while(1){
				if(tim<=0||lf&&rf)break;
				if(dir==1){
					if(x[rp]-x[lst]>tim)tim=0;
					else{
						tim-=x[rp]-x[lst],lst=rp;
						if(m>=a[rp])m+=a[rp++],rf=0;
						else dir=-1,rf=1;
					}
				}else{
					if(x[lst]-x[lp]>tim)tim=0;
					else{
						tim-=x[lst]-x[lp],lst=lp;
						if(m>=a[lp])m+=a[lp--],lf=0;
						else dir=1,lf=1;
					}
				}
//				cout<<lp<<" "<<rp<<" "<<tim<<" "<<m<<"\n";
			}
		}
		cout<<m<<" ";
	}
	cout<<"\n";
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	if(C>=15&&C<=17)while(T--)solveC();
	else while(T--)solvebl();
	return 0;
/*
15 1
5 3
1 2 5 100 6
1 2 3 4 5
114514 -90 91
1 0 5
100 -100 200

*/
}
