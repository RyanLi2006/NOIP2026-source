#include<bits/stdc++.h>
#define ll long long
#define A(x,y) (A[y]-A[x-1])
#define Y (y+A[r-1]-A[l])
using namespace std;
const ll _=5e5+5,inf=1e18;
ll ID,N,n,q,x,y,z,l,r,t,X[_],a[_],A[_],b[_][20],c[_][20],i,j;
void P(){
	cin>>n>>q;X[0]=-inf;X[n+1]=inf;a[0]=a[n+1]=inf;A[0]=0;
	for(i=1;i<=n;i++)cin>>a[i],A[i]=A[i-1]+a[i];
	for(i=1;i<=n;i++)cin>>X[i];
	for(i=n+1;i>=0;i--){
		b[i][0]=a[i];
		for(j=1;i+(1<<j)-1<=n;j++)
			b[i][j]=max(b[i][j-1],b[i+(1<<(j-1))][j-1]-A(i,i+(1<<(j-1))-1));
		for(;j<20;j++)b[i][j]=inf;
	}
	for(i=0;i<=n+1;i++){
		c[i][0]=a[i];
		for(j=1;i-(1<<j)+1>=1;j++)
			c[i][j]=max(c[i][j-1],c[i-(1<<(j-1))][j-1]-A(i-(1<<(j-1))+1,i));
		for(;j<20;j++)c[i][j]=inf;
	}
	while(q--){
		// x=坐标 y=攻击力 z=时间
		cin>>y>>x>>z;r=lower_bound(X+1,X+n+1,x)-X;l=r-1;
		while(1){
			for(t=r,j=20;j--;)if(Y>=b[r][j])r+=(1<<j);
			if(z>=X[r]-x)z-=X[r]-x,x=X[r];
			else{r=max(t,(ll)(upper_bound(X+1,X+n+1,x+z)-X));break;}
			if(Y<min(a[l],a[r]))break;

			for(t=l,j=20;j--;)if(Y>=c[l][j])l-=(1<<j);
			if(z>=x-X[l])z-=x-X[l],x=X[l];
			else{l=min(t,(ll)(lower_bound(X+1,X+n+1,x-z)-X-1));break;}
			if(Y<min(a[l],a[r]))break;
		}
		cout<<Y<<" \n"[!q];
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>ID>>N;while(N--)P();
}