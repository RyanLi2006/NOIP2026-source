#include <bits/stdc++.h>
using namespace std;
const int N=5010,mod=1e9+7;
int c,T,n,p,a[N],f[1<<16][16*16+6];
void Add(int &a,int b){a=a+b>=mod?a+b-mod:a+b;}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=0;i<(1<<n);i++) for(int j=0;j<=n*n;j++) f[i][j]=0;
		for(int i=0;i<(1<<n);i++){
			int cnt=0;
			for(int j=0;j<n;j++) if(i>>j&1) cnt+=a[j+1];
			f[i][cnt]=1;
		}
		for(int i=0;i<(1<<n);i++){
			for(int k=0;k<=n*n;k++){
				for(int l=0;l<n;l++){
					int P=0;
					for(int r=l;r<n;r++){
						if(i>>r&1) break;
						P|=1<<r;
						for(int v=l+1;v<=r+1;v++){
							for(int zj=P;zj;zj=(zj-1)&P){
								bool ok=0;
								for(int c=l;c<=r;c++) if((zj>>c&1)&&a[c+1]!=v){ok=1;break;}
								if(ok) Add(f[i|zj][k+v*__builtin_popcount(zj)],f[i][k]);
							}
						}
					}
				}
			}
		}
		int rs=1,ans=0;
		for(int i=0;i<=n*n;i++) Add(ans,1ll*rs*f[(1<<n)-1][i]%mod),rs=1ll*rs*p%mod;
		cout<<ans<<'\n';
	}
	return 0;
}
