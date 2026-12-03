#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,T,n,p,vis2[5][5],vis3[5][5][5],pw[55],ans,a[7],b[7],vis4[10][10][10][10],vis5[10][10][10][10][10],vis6[10][10][10][10][10][10];
void dfs2(int x,int y){
	if(vis2[x][y])return;
	vis2[x][y]=1;
	dfs2(1,y);
	dfs2(1,1);
	dfs2(2,2);
	dfs2(x,2);
	return;
}
void dfs3(int x,int y,int z){
	if(vis3[x][y][z])return;
	vis3[x][y][z]=1;
	dfs3(1,y,z);
	dfs3(1,1,z);
	dfs3(1,1,1);
	dfs3(x,2,z);
	dfs3(2,2,z);
	dfs3(2,2,2);
	dfs3(x,2,2);
	dfs3(x,y,3);
	dfs3(x,3,3);
	dfs3(3,3,3);
	return;
}
void dfs4(int a4[5]){
	if(vis4[a4[1]][a4[2]][a4[3]][a4[4]])return;
	vis4[a4[1]][a4[2]][a4[3]][a4[4]]=1;
	int p=a4[1],q=a4[2],r=a4[3],x=a4[4];
	for(int i=1;i<=4;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=4;k++){
				for(int l=j;l<=k;l++){
					a4[l]=i;
				} 
				dfs4(a4);
				a4[1]=p,a4[2]=q,a4[3]=r,a4[4]=x;
			}
		}
	}
	return;
}
void dfs5(int a5[6]){
	if(vis5[a5[1]][a5[2]][a5[3]][a5[4]][a5[5]])return;
	vis5[a5[1]][a5[2]][a5[3]][a5[4]][a5[5]]=1;
	int p=a5[1],q=a5[2],r=a5[3],x=a5[4],y=a5[5];
	for(int i=1;i<=5;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=5;k++){
				for(int l=j;l<=k;l++){
					a5[l]=i;
				} 
				dfs5(a5);
				a5[1]=p,a5[2]=q,a5[3]=r,a5[4]=x,a5[5]=y;
			}
		}
	}
	return;
}
void dfs6(int a6[7]){
	if(vis6[a6[1]][a6[2]][a6[3]][a6[4]][a6[5]][a6[6]])return;
	vis6[a6[1]][a6[2]][a6[3]][a6[4]][a6[5]][a6[6]]=1;
	int p=a6[1],q=a6[2],r=a6[3],x=a6[4],y=a6[5],z=a6[6];
	for(int i=1;i<=6;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=6;k++){
				for(int l=j;l<=k;l++){
					a6[l]=i;
				} 
				dfs6(a6);
				a6[1]=p,a6[2]=q,a6[3]=r,a6[4]=x,a6[5]=y,a6[6]=z;
			}
		}
	}
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		memset(vis2,0,sizeof(vis2));
		memset(vis3,0,sizeof(vis3));
		memset(vis4,0,sizeof(vis4));
		memset(vis5,0,sizeof(vis5));
		memset(vis6,0,sizeof(vis6));
		memset(b,0,sizeof(b));
		ans=0;
		cin>>n>>p;
		pw[0]=1;
		for(int i=1;i<=50;i++){
			pw[i]=pw[i-1]*p%mod;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
		}
		if(n==1){
			if(a[1]==1){
				cout<<p%mod<<"\n";
				continue;
			}
			else{
				cout<<(1+p)%mod<<"\n";
				continue;
			}
		}
		if(n==2){
			dfs2(a[1],a[2]);
			for(int i=0;i<=n;i++){
				for(int j=0;j<=n;j++){
					if(vis2[i][j]){
						ans=(ans+pw[i+j])%mod;
					}
				}
			}
			cout<<ans<<"\n";
			continue;
		}
		if(n==3){
			dfs3(a[1],a[2],a[3]);
			for(int i=0;i<=n;i++){
				for(int j=0;j<=n;j++){
					for(int k=0;k<=n;k++){
						if(vis3[i][j][k]){
							ans=(ans+pw[i+j+k])%mod;
						}
					}
				}
			} 
			cout<<ans<<"\n";
			continue;
		}
		if(n==4){
			dfs4(b);
			for(int i=0;i<=n;i++){
				for(int j=0;j<=n;j++){
					for(int k=0;k<=n;k++){
						for(int l=0;l<=n;l++){
							if(vis4[i][j][k][l]){
//								cout<<i<<" "<<j<<" "<<k<<" "<<l<<"\n";
								ans=(ans+pw[i+j+k+l])%mod;
							}
						}
					}
				}
			} 
			cout<<ans<<"\n";
		}
		if(n==5){
			dfs5(b);
			for(int i=0;i<=n;i++){
				for(int j=0;j<=n;j++){
					for(int k=0;k<=n;k++){
						for(int l=0;l<=n;l++){
							for(int p=0;p<=n;p++){
								if(vis5[i][j][k][l][p]){
									ans=(ans+pw[i+j+k+l+p])%mod;
								}
							}
						}
					}
				}
			} 
			cout<<ans<<"\n";
		}
		if(n==6){
			dfs6(b);
			for(int i=0;i<=n;i++){
				for(int j=0;j<=n;j++){
					for(int k=0;k<=n;k++){
						for(int l=0;l<=n;l++){
							for(int p=0;p<=n;p++){
								for(int q=0;q<=n;q++){
									if(vis6[i][j][k][l][p][q]){
										ans=(ans+pw[i+j+k+l+p+q])%mod;
									}
								}
							}
						}
					}
				}
			} 
			cout<<ans<<"\n";
		}
	}
	return 0;
}
