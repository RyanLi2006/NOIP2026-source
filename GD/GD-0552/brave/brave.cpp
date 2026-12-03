#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,a,b) for(int i=(a);i<=(b);i++)
#define DF(i,a,b) for(int i=(a);i>=(b);i--)
const int N=5e5+10,inf=1e18;
int C,T,n,q,a[N],x[N],sum[N],vis[N],R[N],L[N];
/*
R[i][j]=i->j
L[i][j]=j<-i
tr=1 ->
*/
//int dfs(int b,int y,int r,bool tr){
////	if(r<=0||y>=x[n]||y<=x[1])return 0;
//	int far1,far2,nr=upper_bound(x+1,x+n+1,y)-x,nl=lower_bound(x+1,x+n+1,y)-x-1,nx,lim;
//	int to1=upper_bound(R[nx]+nx+1,R[nx]+n+1,b)-R[nx]-1,to2=lower_bound(L[nx]+1,L[nx]+nx+2,b)-L[nx]-1;
//	if(tr==1){
//		far1=upper_bound(x+1,x+n+1,y+r)-x-1;
//		nx=nr;
//		far2=upper_bound(R[nx]+nx+1,R[nx]+n+1,b)-R[nx]-1;
//		lim=R[nx][far2];
//	}else{
//		far1=lower_bound(x+1,x+n+1,y-r)-x;
//		nx=nl;
//		far2=lower_bound(L[nx]+1,L[nx]+nx+2,b)-L[nx]-1;
//		lim=L[nx][far1];
//	}
//	cout<<T<<" "<<q<<" "<<" "<<b<<" "<<R[nx][far2]<<" "<<far1<<" "<<far2<<" "<<nx<<" "<<tr<<"\n";
////	if()far
////	int to=min(far1,far2);
//	if(to1==nx&&to2==nx)return b;
//	if(tr==1){
//		int to=min(far1,far2);
////		cout<<to<<" "<<r-abs(x[to]-y)<<"\n";
//		if(r>=abs(x[to]-y))return dfs(b+sum[to]-sum[nx-1],x[to],r-abs(x[to]-y),tr);
//		else return dfs(b,y,r,tr^1);
//	}
//	else{
//		int to=max(far1,far2);
//		if(r>=abs(x[to]-y))return dfs(b+sum[nx]-sum[to-1],x[to],r-abs(x[to]-y),tr);
//		else dfs(b,y,r,tr^1);
//	}
//	return b;
//}

/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
362923622 753244496 170020887 257375725 978856287 192068333
-622210924 -622210918 -622210916 -622210914 -622210913 -622210910
568585667 -622210942 16
792791472 -622210915 41
854195413 -622210928 489
259979758 -622210917 369
863780141 -622210892 266
907677565 -622210936 22

0 1
6 1
362923622 753244496 170020887 257375725 978856287 192068333
-622210924 -622210918 -622210916 -622210914 -622210913 -622210910
259979758 -622210917 369

ans=687376370
out=1973565375


*/
int solve(int b,int y,int r,bool tr){
	if(r<=0)return b;
	int R=upper_bound(x+1,x+n+1,y)-x,L=lower_bound(x+1,x+n+1,y)-x-1,nx;
	if(tr==1)nx=R;
	else nx=L;
	if(L<0||R>n)return b;
//	cout<<b<<" "<<y<<" "<<r<<" "<<tr<<" "<<L<<" "<<R<<"\n";
	if(abs(x[nx]-y)>r||(min(a[L],a[R])>b))return b;
	if(a[nx]<=b){
		if(!vis[nx])b+=a[nx],vis[nx]=1;
		return solve(b,x[nx],r-abs(x[nx]-y),tr);
	}
	return solve(b,y,r,tr^1);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		F(i,1,n)cin>>a[i],sum[i]=sum[i-1]+a[i];
		F(i,1,n)cin>>x[i],vis[i]=0;
		F(j,1,n)L[j]=R[j]=inf;
		F(i,1,1){
			int pre=0;
			F(j,i,n){
				R[j]=a[j]-pre;
				if(j>i)R[j]=max(R[j],R[j-1]);
				pre+=a[j];
			}
		}
		DF(i,1,1){
			int suf=0;
			DF(j,i,1){
				L[j]=a[j]-suf;
				if(j<i)L[j]=max(L[j],L[j+1]);
				suf+=a[j];
			}
		}
		while(q--){
			int b,y,r;cin>>b>>y>>r;
			if(C>=15&&C<=17){//C
				int far1=upper_bound(R+1,R+n+1,b)-R-1,far2=upper_bound(x+1,x+n+1,y+r)-x-1;
				cout<<sum[min(far1,far2)]+b<<" ";
				continue;
			}
			F(i,1,n)vis[i]=0;
			cout<<solve(b,y,r,1)<<" ";
		}
		cout<<"\n";
	}

	return 0;
}
