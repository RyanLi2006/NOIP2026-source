#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,C,n,q,a[511451],b[511451],nxt[511451][20],lst[511451][20];
inline int read(){
	int x;
	cin>>x;
	return x;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read();T=read();
	for(;T;T--){
		n=read();q=read();b[0]=-1e18;b[n+1]=1e18;
		for(int i=0;i<=n+1;i++)for(int j=0;j<=19;j++)nxt[i][j]=lst[i][j]=1e18;
		for(int i=1;i<=n;i++)a[i]=read()+a[i-1],nxt[i][0]=lst[i][0]=a[i]-a[i-1];
		for(int i=1;i<=n;i++)b[i]=read();
		for(int j=1;j<=19;j++)for(int i=1;i+(1<<j)-1<=n;i++)nxt[i][j]=max(nxt[i][j-1],nxt[i+(1<<(j-1))][j-1]-(a[i+(1<<(j-1))-1]-a[i-1]));
		for(int j=1;j<=19;j++)for(int i=(1<<j);i<=n;i++)lst[i][j]=max(lst[i][j-1],lst[i-(1<<(j-1))][j-1]-(a[i]-a[i-(1<<(j-1))]));
		for(int c,x,t;q;q--){
			c=read();x=read();t=read();
			int l=lower_bound(b+1,b+n+1,x)-b-1,r=l+1,dir=0;
			for(;c>=min(nxt[r][0],lst[l][0]);dir^=1){
				if(!dir){
					t-=b[r]-x;
					x=b[r];
					for(int j=__lg(n-r+1);~j;j--){
						if(r+(1<<j)-1>n||t<b[r+(1<<j)-1]-x||c<nxt[r][j])continue;
						c+=a[r+(1<<j)-1]-a[r-1];
						t-=b[r+(1<<j)]-x;
						x=b[r+(1<<j)];
						r+=(1<<j);
					}
					if(t<=0)break;
				}
				else{
					t-=x-b[l];
					x=b[l];
					for(int j=__lg(l);~j;j--){
						if(l-(1<<j)+1<1||t<x-b[l-(1<<j)+1]||c<lst[l][j])continue;
						c+=a[l]-a[l-(1<<j)];
						t-=x-b[l-(1<<j)];
						x=b[l-(1<<j)];
						l-=(1<<j);
					}
					if(t<=0)break;
				}
			}
			cout<<c<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
10.in 1.1s
求求你别卡我常555
*/
