#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=600001;
int c,t,n,q,a[N],x[N],b,y,m,pre[N],suf[N];
int mx[21][N],Mx[21][N],lg[N];
int mxpre(int l,int r){
	int Lg=lg[r-l]; 
	return max(mx[Lg][l],mx[Lg][r-(1<<Lg)+1]);
}
int mxsuf(int l,int r){
	int Lg=lg[r-l];
	return max(Mx[Lg][l],Mx[Lg][r-(1<<Lg)+1]);
}
void sv(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i],mx[0][i]=a[i]-pre[i-1];
	}
	suf[n+1]=0;
	for(int i=n;i>=1;i--){
		suf[i]=suf[i+1]+a[i],Mx[0][i]=a[i]-suf[i+1]; 
	}
	for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
	for(int i=1;i<=20;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			mx[i][j]=max(mx[i-1][j],mx[i-1][j+(1<<(i-1))]);
			Mx[i][j]=max(Mx[i-1][j],Mx[i-1][j+(1<<(i-1))]);
		}
	} 
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=q;i++){
		cin>>b>>y>>m;
		int opt=1,flg=0;
		int R=lower_bound(x+1,x+1+n,y)-x,L=R-1;
		while(m>0){
			if(opt==1){
				if(m<abs(x[R]-y)||R==n+1) break;
				//cout<<L<<" "<<R<<" - ";
				int l=R,r=n,mid;
				while(l<=r){
					mid=(l+r)>>1;
					if(abs(x[mid]-y)>m||b-pre[R-1]<mxpre(R,mid)) r=mid-1;
					else l=mid+1;
				}
				//cout<<r<<endl;
				if(r==R-1&&flg) break;
				m-=abs(x[r+1]-y)*2,b+=pre[r]-pre[R-1];
				flg=1;
				R=r+1,opt=0;
				if(R==n+1) break;
			}
			else{
				if(m<abs(x[L]-y)||L==0) break;
				//cout<<L<<" "<<R<<" "<<m<<" - ";
				int l=1,r=L,mid;
				while(l<=r){
					mid=(l+r)>>1;
					//cout<<"*"<<mxsuf(mid,L)<<"* ";
					if(abs(x[mid]-y)>m||b-suf[L+1]<mxsuf(mid,L)) l=mid+1;
					else r=mid-1;
				}
				//cout<<l<<endl;
				if(l==L+1) break;
				m-=abs(x[l-1]-y)*2,b+=suf[l]-suf[L+1];
				L=l-1,opt=1;
				if(L==0) break;
			}
		}
		cout<<b;
		if(i!=q) cout<<" ";
	}
	if(t) cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); 
	cin>>c>>t;
	while(t--) sv();
	return 0;
}
/*

0 2

-----------------------

5 2
1 1 1 1 1
1 2 3 4 5

1 0 2
1 6 100

----------------------

6 4
5 6 8 5 7 1
-5 -2 1 4 7 9

6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
