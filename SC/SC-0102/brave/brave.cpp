#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+7;
int C,T;
int n,q;
int b,y,rr;
int a[N],x[N];
int vis[N];
int fy[N];
//int fy[2001][2001];
//int fz[2001][2001];
//void work1(){
//	for(int i=1;i<=n;i++){
//		int tmp=0;
//		for(int j=i;j<=n;j++){
//			fy[i][j]=max(fy[i][j-1],a[j]-tmp);
//			tmp+=a[j];
//			cout<<fy[i][j]<<' ';
//		}
//		cout<<'\n';
//		fy[i][n+1]=1e18;
//	}
//	for(int i=n;i>=1;i--){
//		int tmp=0;
//		for(int j=i;j>=1;j--){
//			fz[i][j]=max(fz[i][j+1],a[j]-tmp);
//			tmp+=a[j];
//			cout<<fz[i][j]<<' ';
//		}
//		cout<<'\n';
//		fz[i][0]=1e18;
//	}
//	while(q--){
//		cin>>b>>y>>r;
//		int pos=lower_bound(x+1,x+n+1,y)-x;
//		int posyy=upper_bound(x+1,x+n+1,y+r)-x-1;
//		int posye=upper_bound(fy[pos]+1,fy[pos]+n+1,b)-fy[pos]-1;
////		cout<<pos<<' '<<posyy<<' '<<posye<<'\n';
//		posy=min(posyy,posye);
//		if(posy<=pos){
//			r-=2*(x[pos]-y);
//		} 
//	}
//}
void work1(){
	while(q--){
		for(int i=0;i<=n+1;i++) vis[i]=0;
		cin>>b>>y>>rr;
		int pos=lower_bound(x+1,x+n+1,y)-x;
		rr-=(x[pos]-y);
		int fx=1;
		int l=pos-1,r=pos;
		vis[pos]++;
		while(1){
			if(vis[l]>2 || vis[r]>2) break;
			if(rr<0) break;
			if(fx==1){
				if(a[pos]>b){
					fx=-1;
					pos=l;
					rr-=(x[r]-x[l]);
					vis[l]++;
				}else{
					b+=a[pos];
					r++;
					rr-=(x[r]-x[pos]);
					pos=r;
					vis[r]++;
				}
			}else{
				if(a[pos]>b){
					fx=1;
					pos=r;
					rr-=(x[r]-x[l]);
					vis[r]++;
				}else{
					b+=a[pos];
					l--;
					rr-=(x[pos]-x[l]);
					pos=l;
					vis[l]++;
				}
			}
			if(vis[l]>2 || vis[r]>2) break;
			if(rr<0) break;
		}
//		cout<<"q:"<<q<<'\n';
		if(q==0) cout<<b;
		else cout<<b<<' ';
	}
	cout<<'\n';
}
int pre[N];
void work2(){
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
	int tmp=0;
	for(int j=1;j<=n;j++){
		fy[j]=max(fy[j-1],a[j]-tmp);
		tmp+=a[j];
	}
	fy[n+1]=1e18;
	while(q--){
		cin>>b>>y>>rr;
		int posy=upper_bound(x+1,x+n+1,y+rr)-x-1;
		int pose=upper_bound(fy+1,fy+n+1,b)-fy-1;
		int pos=min(posy,pose);
		if(q==0) cout<<b+pre[pos];
		else cout<<b+pre[pos]<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[n+1]=1e18;
		x[0]=-1e18;
		if(C<=9) work1();
		if(15<=C && C<=17) work2();
	}
	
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

/*
16 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 -6 10
11 -6 100
100 -6 1
4 -6 1000000000000000

*/