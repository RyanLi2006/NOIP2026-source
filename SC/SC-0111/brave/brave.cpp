#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5,INF=1e17;
int C,T,n,q,a[N],x[N],f[N][23],g[N][23],s[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			for(int j=0;j<=20;j++)f[i][j]=g[i][j]=INF;
		for(int i=1;i<=n;i++)cin>>a[i],
		f[i][0]=a[i],g[i][0]=a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=20;i++)
			for(int j=1;j+(1<<i)-1<=n;j++)
				f[j][i]=max(f[j][i-1],max(0ll,f[j+(1<<i-1)][i-1]-(s[j+(1<<i-1)-1]-s[j-1])));
//		for(int i=1;i<=20;i++)
//			for(int j=(1<<i);j<=n;j++)
//				g[j][i]=max(g[j][i-1],max(0ll,g[j-(1<<i-1)][j-1]-(s[j]-s[j-(1<<i-1)])));
		for(int i=1,b,y,r;i<=q;i++){
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b;if(i<q)cout<<' ';
				continue;
			}
			int ps=upper_bound(x+1,x+1+n,y)-x;
			int L=ps-1,R=ps,fx=1;
			bool rf=1,lf=1;
			if(C<=14){
				while(r){
					if(fx&&R<=n){
						if(r<x[R]-y)break;
						r-=x[R]-y;y=x[R];
						if(a[R]<=b)b+=a[R],R++,rf=1;
						else{
							if(!rf)break;
							fx=0;rf=0;
						}
					}
					else if(!fx&&L){
						if(r<y-x[L])break;
						r-=y-x[L];y=x[L];
						if(a[L]<=b)b+=a[L],L--,lf=1;
						else{
							if(!lf)break;
							fx=1;lf=0;
						}
					}
					else break;
				}
				cout<<b;if(i<q)cout<<' ';
				continue;
			}
//			while(r){
//				bool F=0;
//				if(fx&&R<=n){
					int tp=b,st=R;
//					if(i==1){
//						for(int i=20;i>=0;i--)cout<<f[R][i]<<' ';cout<<'\n';
//					     cout<<b<<" "<<R<<"\n";
//					}
					for(int j=20;j>=0;j--)if(R+(1<<j)-1<=n&&f[R][j]<=b)
					b+=s[R+(1<<j)-1]-s[R-1],R=R+(1<<j);
//					if(i==1)cout<<b<<" "<<R<<"\n";
//					fx=0;
//					if(!F&&!rf)break;rf=F;
					if(b!=tp){
						int k=x[R-1]-y;
						if(k<=r)r-=k;
						else{
							int P=upper_bound(x+1,x+2+n,y+r)-x-1;
							b=tp+s[P]-s[st-1];
	//						break;
						}
					}
//				}
//			}
			cout<<b;if(i<q)cout<<' ';
		}
		cout<<'\n';
	}
}