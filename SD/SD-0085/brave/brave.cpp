#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+9;
int Tid,T,n,Q,a[N],x[N],y,L,R;
ll rmx[20][N],rsum[20][N],rneed[20][N],lmx[20][N],lsum[20][N],lneed[20][N],lt,b,lim;
void solve()
{
	cin>>n>>Q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		rmx[0][i]=a[i];
		rsum[0][i]=a[i];
		lmx[0][i]=a[i];
		lsum[0][i]=a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
		rneed[0][i]=0;
		lneed[0][i]=0;
	}
	for(int i=1;i<=__lg(n);i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			rmx[i][j]=max(rmx[i-1][j],rmx[i-1][j+(1<<i-1)]-rsum[i-1][j]);
			rsum[i][j]=rsum[i-1][j]+rsum[i-1][j+(1<<i-1)];
			rneed[i][j]=rneed[i-1][j]+x[j+(1<<i-1)]-x[j+(1<<i-1)-1]+rneed[i-1][j+(1<<i-1)];
		}
		for(int j=n;j-(1<<i)+1>=1;j--){
			lmx[i][j]=max(lmx[i-1][j],lmx[i-1][j-(1<<i-1)]-lsum[i-1][j]);
			lsum[i][j]=lsum[i-1][j]+lsum[i-1][j-(1<<i-1)];
			lneed[i][j]=lneed[i-1][j]+x[j-(1<<i-1)+1]-x[j-(1<<i-1)]+lneed[i-1][j-(1<<i-1)];
		}
	}
	x[n+1]=x[n];
	x[0]=x[1];
	while(Q--){
		cin>>b>>y>>lim;
		R=upper_bound(x+1,x+n+1,y)-x;
		L=R-1;
		while(1){
			if(R==n+1)break;
			lim-=x[R]-y;
			y=x[R];
			lt=b;
			for(int i=__lg(n-R+1);i>=0;i--){
				if((1<<i)>n-R+1)continue;
				if(rmx[i][R]<=b&&lim>=rneed[i][R]){
					b+=rsum[i][R];
					R+=(1<<i);
					lim-=x[R]-y;
					y=x[R];
				}
			}
			if(L==0||R==n+1)break;
			lim-=y-x[L];
			y=x[L];
			for(int i=__lg(L);i>=0;i--){
				if((1<<i)>L)continue;
				if(lmx[i][L]<=b&&lim>=lneed[i][L]){
					b+=lsum[i][L];
					L-=(1<<i);
					lim-=y-x[L];
					y=x[L];
				}
			}
			if(L==0||lim<=0||lt==b)break;
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>Tid>>T;
	while(T--)solve();
	return 0;
}
