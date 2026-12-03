#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+10;
int sid,T,n,m,a[maxn],b[maxn],x,y,z,st[21][maxn],sum[maxn],lian,op,L,R;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>sid>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			st[0][i]=a[i];
		}
		for(int i=1;i<=20;i++){
			for(int j=1;j<=n-(1<<i)+1;j++){
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
			}
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		b[0]=-1e18;
		b[n+1]=1e18;
		while(m--){
			cin>>x>>y>>z;
			R=lower_bound(b+1,b+1+n,y)-b;
			L=R-1;
			op=1;
			lian=0;
			while(lian<2&&z){
				if(op==1){
					for(int i=20;i>=0;i--){
						if(R+(1<<i)-1<=n&&b[R+(1<<i)-1]-y<=z&&st[i][R]<=x){
							z=z-(b[R+(1<<i)-1]-y);
							y=b[R+(1<<i)-1];
							x=x+sum[R+(1<<i)-1]-sum[R-1];
							R+=(1<<i);
							lian=0;
						}
					}
					if(z<b[R]-y){
						break;
					}
					z=z-(b[R]-y);
					y=b[R];
					lian++;
					if(x<a[R]){
						op^=1;
					}
					else{
						lian=0;
						x+=a[R];
						R++;
					}
				}
				else{
					for(int i=20;i>=0;i--){
						if(L-(1<<i)+1>=1&&y-b[L-(1<<i)+1]<=z&&st[i][L-(1<<i)+1]<=x){
							z=z-(y-b[L-(1<<i)+1]);
							y=b[L-(1<<i)+1];
							x=x+sum[L]-sum[L-(1<<i)];
							L-=(1<<i);
							lian=0;
						}
					}
					if(z<y-b[L]){
						break;
					}
					z=z-(y-b[L]);
					y=b[L];
					lian++;
					if(x<a[L]){
						op^=1;
					}
					else{
						lian=0;
						x+=a[L];
						L--;
					}
				}
			}
			cout<<x<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
