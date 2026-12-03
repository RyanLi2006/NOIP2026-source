#include<bits/stdc++.h>
using ll=long long;
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],lg[N],st[20][N];
ll s[N],b[N];
int Max(int l,int r){
	int x=lg[r-l+1];
	return max(st[x][l],st[x][r-(1<<x)+1]);
}
ll Sum(int l,int r){return s[r]-s[l-1];}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	for(int i=2;i<=5e5;i++)lg[i]=lg[i/2]+1;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],st[0][i]=a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>b[i];
		for(int i=1;i<=18;i++)for(int j=1;j<=n-(1<<i)+1;j++)st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
		while(q--){
			ll x,k,y,l,r,o=0;cin>>x>>y>>k;
			l=upper_bound(b+1,b+n+1,y)-b;
			if(l>n||b[l]-y>k){cout<<x<<' ';continue;}
			k-=b[l]-y,y=b[l];
			if(a[l]>x){
				l--,o=1;
				if(!l||y-b[l]>k||a[l]>x){cout<<x<<' ';continue;}
				k-=y-b[l],y=b[l];
			}
			x+=a[l],r=l;
			auto solve=[&](int o){
				if(!o){
					if(r==n){k=0;return 1;}
					int L=r,R=n+1;
					while(L+1<R){
						int M=(L+R)>>1;
						if(Max(r+1,M)>x)R=M;
						else L=M;
					}
					int z=upper_bound(b+1,b+n+1,y+k)-b;
					if(z<=R){
						y+=k,k=0;
						if(z-1>r)x+=Sum(r+1,z-1),r=z-1;
					}
					else{
						k-=b[R]-y,y=b[R],x+=Sum(r+1,R-1);
						if(r==R-1)return 0;
						r=R-1;
					}
					return 1;
				}
				else{
					if(l==1){k=0;return 1;}
					int L=0,R=l;
					while(L<R-1){
						int M=(L+R)>>1;
						if(Max(M,l-1)>x)L=M;
						else R=M;
					}
					int z=lower_bound(b+1,b+n+1,y-k)-b-1;
					if(z>=L){
						y-=k,k=0;
						if(z+1<l)x+=Sum(z+1,l-1),l=z+1;
					}
					else{
						k-=y-b[L],y=b[L],x+=Sum(L+1,l-1);
						if(l==L+1)return 0;
						l=L+1;
					}
					return 1;
				}
			};
			while(k){
				if(!solve(o)){
					o^=1;
					if(!solve(o))break;
 				}
			}
			int z=lower_bound(b+1,b+n+1,y)-b;
			if(z<=n&&b[z]==y&&(z<l||z>r)&&a[z]<=x)x+=a[z];
			cout<<x<<' ';
		}
		cout<<'\n';
	}
}
