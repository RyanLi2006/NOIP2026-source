#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+10;
int a[N];
ll G[N],x[N],s[N],b,Y,t;
ll sv[N][19],sw[N][19];
ll askv(int l,int r){
	int k=G[r-l+1];
	return min(sv[l][k],sv[r-(1<<k)+1][k]);
}
ll askw(int l,int r){
	int k=G[r-l+1];
	return max(sw[l][k],sw[r-(1<<k)+1][k]);
}
bool checkr(int L,int mid){
	if(L>mid)return 1;
	ll vm=askv(L,mid);
	return (vm>=s[L-1]-b && x[mid]<=Y+t);
}
bool checkl(int mid,int R){
	if(mid>R)return 1;
	ll wm=askw(mid,R);
	return (wm<=s[R]+b && x[mid]>=Y-t);
}
void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]; 
		s[i]=s[i-1]+a[i];
		sv[i][0]=s[i-1]-a[i];
		sw[i][0]=s[i]+a[i];
	}
	a[0]=a[n+1]=0;
	for(int j=1;j<19;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			sv[i][j]=min(sv[i][j-1],sv[i+(1<<j-1)][j-1]);
			sw[i][j]=max(sw[i][j-1],sw[i+(1<<j-1)][j-1]);
		}
	}
	x[0]=-2e18;
	x[n+1]=2e18;
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		cin>>b>>Y>>t;
		int r=upper_bound(x+1,x+1+n,Y)-x,l=r-1,d=1;
		while(1){
			if(b<a[l] && b<a[r])break;
			if(!t)break;
			if(d){
				if(r==n+1)break;
				//[r,n]
				int L=r-1,R=n;
				while(L<R){
					int mid=(L+R+1)/2;
					if(checkr(r,mid))L=mid;
					else R=mid-1;
				}
				b+=s[L]-s[r-1];
				t-=x[L]-Y;
				Y=min(x[L]+t,x[L+1]);
				t-=Y-x[L];
				r=L+1;
				d=0;
			}else{
				if(!l)break;
				int L=1,R=l+1;
				while(L<R){
					int mid=(L+R)/2;
					if(checkl(mid,l))R=mid;
					else L=mid+1;
				}
				b+=s[l]-s[R-1];
				t-=Y-x[R];
				Y=max(x[R]-t,x[R-1]);
				t-=x[R]-Y;
				l=R-1;
				d=1;
			}
		}
		if(q)cout<<b<<" ";
		else cout<<b<<"\n";
	}
	return ;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	G[1]=G[2]=0;
	for(int i=3;i<=5e5;i++)G[i]=G[(i+1)/2]+1;
	int C,T;
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
