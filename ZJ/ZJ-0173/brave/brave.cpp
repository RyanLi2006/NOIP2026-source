#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define N 500005
int _,T,n,q,a[N],x[N],lg[N],f[20][N],g[20][N];ll w[N];
inline ll S(int l,int r){return w[r]-w[l-1];}
inline void solve(){
	cin>>n>>q;int k=lg[n];
	for(int i=1;i<=n;i++)cin>>a[i],f[0][i]=g[0][i]=a[i],w[i]=w[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=k;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			f[i][j]=max(1LL*f[i-1][j],f[i-1][j+(1<<(i-1))]-S(j,j+(1<<(i-1))-1));
		}
	}
	for(int i=1;i<=k;i++){
		for(int j=n;j-(1<<i)+1>=1;j--){
			g[i][j]=max(1LL*g[i-1][j],g[i-1][j-(1<<(i-1))]-S(j-(1<<(i-1))+1,j));
		}
	}
	while(q--){
		int p,l,r;ll W,t;
		cin>>W>>p>>t;r=upper_bound(x+1,x+n+1,p)-x;l=r-1;
		while(1){
			if(r==n+1)break;if(a[l]>W && a[r]>W)break;
			for(int i=k;i>=0;i--){
				if(r+(1<<i)-1<=n && f[i][r]<=W && x[r+(1<<i)-1]-p<=t){
					W+=S(r,r+(1<<i)-1);t-=x[r+(1<<i)-1]-p;
					p=x[r+(1<<i)-1];r=r+(1<<i);
				}
			}
			if(r==n+1 || l==0)break;
			t-=x[r]-p;p=x[r];
			t-=p-x[l];p=x[l];
			if(t<0)break;
			for(int i=k;i>=0;i--){
				if(l-(1<<i)+1>=1 && g[i][l]<=W && p-x[l-(1<<i)+1]<=t){
					W+=S(l-(1<<i)+1,l);t-=p-x[l-(1<<i)+1];
					p=x[l-(1<<i)+1];l=l-(1<<i);
				}
			}
			if(r==n+1 || l==0)break;
			t-=p-x[l];p=x[l];
			t-=x[r]-p;p=x[r];
			if(t<0)break;
		}
		cout<<W<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	for(int i=2;i<=500000;i++)lg[i]=lg[i/2]+1;
	cin>>_>>T;while(T--)solve();
	return 0;
}