#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
int a[N],x[N],st[N][2],p[N];
long long d[N];
struct node{
	long long to,c,v;
}f[N][21][2];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		scanf("%d%d",&n,&q);
		for(int j=0;j<=20;j++){
			for(int i=1;i<=n+1;i++){
				for(int tp=0;tp<=1;tp++){
					f[i][j][tp]={0,0,0};
				}
			}
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			d[i]=d[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		for(int i=1;i<=n;i++){
			f[i][0][0].c=f[i][0][0].v=a[i];
			f[i][0][1].c=f[i][0][1].v=a[i];
			f[i][0][0].to=i+1;
			f[i][0][1].to=i-1;
		}
		for(int j=0;j<=20;j++){
			f[n+1][j][0].to=n+1;
		}
		for(int j=1;j<=20;j++){
			for(int i=1;i<=n;i++){
				for(int tp=0;tp<=1;tp++){
					int ii=f[i][j-1][tp].to;
					f[i][j][tp].to=f[ii][j-1][tp].to;
					f[i][j][tp].v=f[i][j-1][tp].v+f[ii][j-1][tp].v;
					long long V=f[i][j-1][tp].v;
					f[i][j][tp].c=max(f[i][j-1][tp].c,f[ii][j-1][tp].c-V);
				}
				//cout<<i<<' '<<j<<' '<<f[i][j][0].to<<' '<<f[i][j][0].c<<' '<<endl;
			}
		}
		while(q--){
			long long b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			int t=upper_bound(x+1,x+n+1,y)-x;
			if(t>n){
				printf("%lld ",b);
				continue;
			}
			if(x[t]-y>r){
				printf("%lld ",b);
				continue;
			}
			r=r-(x[t]-y);
			int tp=0;
			int L=t-1,R=t;
			while(true){
				//cout<<"find "<<L<<' '<<R<<' '<<t<<' '<<tp<<' '<<b<<' '<<r<<endl;
				bool ok=false;
				if(tp==0){
					for(int j=20;j>=0;j--){
					//	if(t>n) break;
						int tt=f[t][j][tp].to-1;
						if(x[tt]-x[t]>r) continue;
						//cout<<t<<' '<<tt<<' '<<r<<' '<<j<<endl;
						if(b>=f[t][j][tp].c){
							r=r-(x[tt]-x[t]);
							b=b+f[t][j][tp].v;
							//cout<<tt<<endl;
							if(tt==n||x[tt+1]-x[tt]>r){
								ok=true;
								break;
							}
							r=r-(x[tt+1]-x[tt]);
							t=tt+1;
						}
					}
					if(ok) break;
					R=t;
					tp=tp^1;
					//cout<<L<<' '<<R<<' '<<r<<endl;
					if(L==0||x[R]-x[L]>r||b<a[L]) break;
					else{
						t=L;
						r=r-(x[R]-x[L]);
						b=b+a[L];
						if(t==1||x[t]-x[t-1]>r) break;
						r=r-(x[t]-x[t-1]);
						t--;
					}
				}
				else{
					for(int j=20;j>=0;j--){
					//	if(t>n) break;
						int tt=f[t][j][tp].to+1;
						if(x[t]-x[tt]>r) continue;
						if(b>=f[t][j][tp].c){
							r=r-(x[t]-x[tt]);
							b=b+f[t][j][tp].v;
							if(tt==1||x[tt]-x[tt-1]>r){
								ok=true;
								break;
							}
							r=r-(x[tt]-x[tt-1]);
							t=tt-1;
						}
					}
					if(ok) break;
					L=t;
					tp=tp^1;
					if(R==n+1||x[R]-x[L]>r||b<a[R]) break;
					else{
						t=R;
						r=r-(x[R]-x[L]);
						b=b+a[R];
						if(t==n||x[t+1]-x[t]>r) break;
						r=r-(x[t+1]-x[t]);
						t++;
					}
				}
			}
			printf("%lld ",b);
		}
		cout<<endl;
	}
	return 0;
}