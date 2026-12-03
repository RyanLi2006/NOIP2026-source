#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,a[N],x[N];
int sum[N],getl[N][20],getr[N][20];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(nullptr)->ios::sync_with_stdio(0);
	int C,T,b,y,t;cin>>C>>T;while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i],getl[i][0]=getr[i][0]=a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int j=1;j<20;j++)
			for(int i=1;i+(1<<(j-1))<=n;i++)
				getr[i][j]=max(getr[i][j-1],getr[i+(1<<(j-1))][j-1]-(sum[i+(1<<(j-1))-1]-sum[i-1]));
		for(int j=1;j<20;j++)
			for(int i=(1<<(j-1));i<=n;i++)
				getl[i][j]=max(getl[i][j-1],getl[i-(1<<(j-1))][j-1]-(sum[i]-sum[i-(1<<(j-1))])); 
		while(q--){
			cin>>b>>y>>t;
			int l=lower_bound(x+1,x+n+1,y)-x,r=l-1;
			if(l==n+1){
				cout<<b<<' ';
				continue;
			}
			bool flag=1;
			while(flag){
				flag=0;
				int R=upper_bound(x+1,x+n+1,y+t)-x-1;
				for(int i=19;i>=0;i--){
					if(getr[r+1][i]<=b&&r+(1<<i)<=R){
						b+=sum[r+(1<<i)]-sum[r];
						t-=x[r+(1<<i)]-y;
						y=x[r+(1<<i)];
						r+=(1<<i); 
						flag=1;
					}
				}
				
				if(r<n&&x[r+1]-y<=t)t-=x[r+1]-y,y=x[r+1];
				if(r==n||x[r+1]-y>t)break;
				
				int L=lower_bound(x+1,x+n+1,y-t)-x;
				for(int i=19;i>=0;i--){
					if(getl[l-1][i]<=b&&L<=l-(1<<i)){
						b+=sum[l-1]-sum[l-(1<<i)-1];
						t-=y-x[l-(1<<i)];
						y=x[l-(1<<i)];
						l-=(1<<i);
						flag=1;
					}
				}
				if(1<l&&y-x[l-1]<=t)t-=y-x[l-1],y=x[l-1];
				if(l==1||y-x[l-1]>t)break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
