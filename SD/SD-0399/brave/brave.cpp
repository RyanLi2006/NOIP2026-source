#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+9,INF=1e18+9;
int c,t,n,q;
int x[N],a[N],sa[N],ra[N],st[N][20],lg[N],ts[N][20],ca[N],rra[N];
int ans;
int b,y,r;
int qmax(int l,int r){
	if(r>l){
		int mid=lg[r-l+1];
		return max(st[l][mid],st[r-(1<<lg[mid])+1][mid]);
	}
	if(r<l){
		int mid=lg[l-r];
		return max(ts[l][mid],ts[r+(1<<lg[mid])-1][mid]);
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=2;i<N;i++)lg[i]=lg[i>>1]+1;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		x[0]=-INF,x[n+1]=INF,a[n+1]=0;
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(int i=0;i<=n+1;i++)sa[i]=ca[i]=ra[i]=rra[i]=st[i][0]=ts[i][0]=0;
		for(int i=1;i<=n;i++)sa[i]=sa[i-1]+a[i];
		for(int i=n;i>=1;i--)ca[i]=ca[i+1]+a[i];
		for(int i=1;i<=n;i++)ra[i]=a[i]-sa[i-1],rra[i]=a[i]-ca[i+1];
		for(int i=1;i<=n;i++)st[i][0]=ra[i],ts[i][0]=rra[i];
		for(int j=1;j<=lg[n];j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
			}
		}
		for(int j=1;j<=lg[n];j++){
			for(int i=n;i-(1<<j)+1>=1;i--){
				ts[i][j]=max(ts[i][j-1],ts[i-(1<<j-1)][j-1]);
			}
		}
//		cout<<"\n----------------\n";
//		for(int j=0;j<=lg[n];j++){
//			for(int i=0;i<=n;i++){
//				cout<<ts[i][j]<<" ";
//			}
//			cout<<"\n";
//		}
		while(q--){
			cin>>b>>y>>r;
			int ly=y,ry=y;
			int lll=1,rrr=1;
			while(r>0){
				if(lll==0&&rrr==0){
					cout<<b<<' ';
					break;
				}
			int rbb=b;
			int sta=upper_bound(x+1,x+1+n,ly)-x,pos=ly;
			b-=sa[sta-1];
			int fin=upper_bound(x+1,x+1+n,ly+r)-x;
			int lf=sta,rg=fin-1,kx=sta-1;
			while(lf<=rg){
				int mid=(rg+lf)/2;
				if(mid==sta){
					if(st[rg][0]<=b&&st[sta][0]<=b)lf=mid+1,kx=rg;
					else rg=mid-1;
				}
				else if(qmax(sta,mid)<=b){
					lf=mid+1;
					kx=mid;
				}else{
					rg=mid-1;
				}
			}
			b=b+sa[kx];
			ry=x[kx];
			if(kx==sta-1)kx=sta,rrr=0;
			else rrr=1;
			r-=x[kx]-ly;
			if(r<0||x[kx]-x[sta]>r||kx==n&&b-sa[kx]>=st[n][0]){
				cout<<b<<' ';
				break;
			}else{
				r-=x[kx]-ly;
				b-=ca[sta];
				fin=0;
				lf=0,rg=sta-1;
				while(lf<=rg){
					int mid=(lf+rg)/2;
					if(ry-x[mid]>r){
						lf=mid+1;
					}else{
						rg=mid-1;
						fin=mid;
					}
				}
				lf=fin,rg=sta-1,kx=sta;
				while(lf<=rg){
					int mid=(rg+lf)/2;
					if(mid==sta-1){
						if(ts[lf][0]<=b)rg=mid-1,kx=lf;
						else lf=mid+1;
					}
					else if(qmax(sta-1,mid)<=b){
						rg=mid-1;
						kx=mid;
					}else{
						lf=mid+1;
					}
				}
				b+=ca[kx];
				ly=x[kx];
				if(kx==sta)kx=sta-1,lll=0;
				else lll=1;
				r-=ry-x[kx];
				if(r<0||-x[kx]+x[sta-1]>r||kx==1&&b-ca[kx]>=st[1][0]){
					cout<<b<<' ';
					break;
				}
				r-=ry-x[kx];
				}
			}
		}
		cout<<endl;
	} 
	return 0;
} 
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100

*/
/*
I am no longer brave.

*/ 

