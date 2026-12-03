#include<bits/stdc++.h>
#define ll long long
#define A(x,y) (A[y]-A[x-1])
using namespace std;
const ll _=5e5+5,inf=1e18;
ll ID,N,n,q,x,y,z,l,r,t,X[_],a[_],A[_],b[_][20],c[_][20],i,j;
void P(){
	cin>>n>>q;X[0]=-inf;X[n+1]=inf;a[0]=a[n+1]=inf;A[0]=0;
	for(i=1;i<=n;i++)cin>>a[i],A[i]=A[i-1]+a[i];
	for(i=1;i<=n;i++)cin>>X[i];
if(++ID==422){
	cout<<n<<' '<<q<<'\n';
	for(i=1;i<=n;i++)cout<<a[i]<<" \n"[i==n];
	for(i=1;i<=n;i++)cout<<X[i]<<" \n"[i==n];
}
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
if(ID==422)cout<<y<<' '<<x<<' '<<z<<'\n';
// cout<<"\n@q="<<q<<"\nl="<<l<<"  r="<<r<<endl;
		while(1){
			for(t=r,j=20;j--;)if(y>=b[t][j])
				y+=A(t,t+(1<<j)-1),t+=(1<<j);
// cout<<"#r  "<<r<<' '<<t<<"   "<<x<<' '<<X[t]<<"   "<<X[t]-x<<' '<<z<<endl;
			if(z>=X[t]-x)z-=X[t]-x,x=X[t],r=t;
			else{
// cout<<"#R  "<<r<<' ';
				r=upper_bound(X+1,X+n+1,x+z)-X;
// cout<<r-1<<"  "<<x<<' '<<X[r-1]<<"  "<<X[r-1]-x<<' '<<z<<endl;
				y-=A(r,t-1);
				break;
			}
			if(y<a[l]&&y<a[r])break;

			for(t=l,j=20;j--;)if(y>=c[t][j])
				y+=A(t-(1<<j)+1,t),t-=(1<<j);
// cout<<"#l  "<<r<<' '<<t<<"   "<<x<<' '<<X[t]<<"   "<<x-X[t]<<' '<<z<<endl;
			if(z>=x-X[t])z-=x-X[t],x=X[t],l=t;
			else{
// cout<<"#L  "<<l<<' ';
				l=lower_bound(X+1,X+n+1,x-z)-X-1;
// cout<<l+1<<"   "<<x<<' '<<X[l+1]<<"   "<<x-X[l+1]<<' '<<z<<endl;
				y-=A(t+1,l);
				break;
			}
			if(y<a[l]&&y<a[r])break;
		}
		// cout<<y<<" \n"[!q];
	}
}
int main(){
	// freopen("brave.in","r",stdin);
	// freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>ID>>N;while(N--)P();
}