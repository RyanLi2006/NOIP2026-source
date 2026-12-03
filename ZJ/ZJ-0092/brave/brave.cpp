#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
int C,T,n,q,a[500005],X[500005],pre[500005],st[500005][20];
int query(int l,int r){
	int k=__lg(r-l+1);
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i],st[i][0]=a[i];
		for(int i=1;i<=n;i++)cin>>X[i];X[0]=-inf,X[n+1]=inf;
		for(int j=1;j<20;j++)for(int i=1;i+(1<<j)-1<=n;i++)st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
		for(int i=1,b,y,s;i<=q;i++){
			cin>>b>>y>>s;
			int x=lower_bound(X+1,X+n+1,y)-X;
			if(x==n+1||X[x]-y>s){
				cout<<b<<' ';
				continue;
			}
			s-=X[x]-y;
			int pos=x,L=x,R=x,op=1;
			if(b>=a[x])b+=a[x];
			else {
				if(X[x]-X[x-1]>s||a[x-1]>b){
					cout<<b<<' ';
					continue;
				}
				else s-=X[x]-X[x-1],pos=L=R=x-1,b+=a[x-1],op=0;
			}
			if(op){
				if(s>=X[pos+1]-X[pos]){
					s-=X[pos+1]-X[pos];
					pos++;
				}
				else {
					cout<<b<<' ';
					continue;
				}
			}
			else {
				if(s>=X[pos]-X[pos-1]){
					s-=X[pos]-X[pos-1];
					pos--;
				}
				else {
					cout<<b<<' ';
					continue;
				}
			}
			while(1){
				if(a[R+1]>b&&a[L-1]>b)break;
				if(op&&a[R+1]<=b||a[L-1]>b){
					int l=R+1,r=n;
					while(l<=r){
						int mid=l+r>>1;
						if(s>=abs(X[mid]-X[pos])&&query(R+1,mid)<=b)l=mid+1;
						else r=mid-1;
					}
					b+=pre[l-1]-pre[R];
					s-=abs(X[l-1]-X[pos]);
					R=l-1;
					pos=l-1;
					op=1;
					if(X[R+1]-X[pos]>s)break;
					s-=X[R+1]-X[pos];pos=R+1;
				}
				else {
					int l=1,r=L-1;
					while(l<=r){
						int mid=l+r>>1;
						if(s>=abs(X[mid]-X[pos])&&query(mid,L-1)<=b)r=mid-1;
						else l=mid+1;
					}
					b+=pre[L-1]-pre[r];
					s-=abs(X[r+1]-X[pos]);
					L=r+1;
					pos=r+1;
					op=0;
					if(X[pos]-X[L-1]>s)break;
					s-=X[pos]-X[L-1];pos=L-1;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}