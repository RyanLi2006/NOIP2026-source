#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e17+5,N=5e5+5,mod=1e9+7;
bool f[10][10][10][10][10][10];
int a[N];
int c,T;
int n,p;
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1){
			res*=x;
			res%=mod;
		}
		x*=x;
		x%=mod;
		y>>=1;
	}
	return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
//	cout<<ksm(2,4);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		a[1]=a[2]=a[3]=a[4]=a[5]=a[6]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		memset(f,0,sizeof f);
//		if(c<=2){
			int ans=0;
			f[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=1;
			for(int i=1;i<=60;i++){
				if(i%n==1){
					for(int j=0;j<=n;j++){
						for(int k=0;k<=n;k++){
							for(int l=0;l<=n;l++){
								for(int x=0;x<=n;x++){
									for(int y=0;y<=n;y++){
										for(int z=0;z<=n;z++){
											f[1][k][l][x][y][z]|=f[j][k][l][x][y][z];
											f[1][1][l][x][y][z]|=f[j][k][l][x][y][z];
											f[1][1][1][x][y][z]|=f[j][k][l][x][y][z];
											f[1][1][1][1][y][z]|=f[j][k][l][x][y][z];
											f[1][1][1][1][1][z]|=f[j][k][l][x][y][z];
											f[1][1][1][1][1][1]|=f[j][k][l][x][y][z];
										}
									}
								}
							}
						}
					}
				}
				else if(i%n==2){
					for(int j=0;j<=n;j++){
						for(int k=0;k<=n;k++){
							for(int l=0;l<=n;l++){
								for(int x=0;x<=n;x++){
									for(int y=0;y<=n;y++){
										for(int z=0;z<=n;z++){
											f[j][2][l][x][y][z]|=f[j][k][l][x][y][z];
											f[2][2][l][x][y][z]|=f[j][k][l][x][y][z];
											f[2][2][2][x][y][z]|=f[j][k][l][x][y][z];
											f[2][2][2][2][y][z]|=f[j][k][l][x][y][z];
											f[2][2][2][2][2][z]|=f[j][k][l][x][y][z];
											f[2][2][2][2][2][2]|=f[j][k][l][x][y][z];
											f[j][2][2][x][y][z]|=f[j][k][l][x][y][z];
											f[j][2][2][2][y][z]|=f[j][k][l][x][y][z];
											f[j][2][2][2][2][z]|=f[j][k][l][x][y][z];
											f[j][2][2][2][2][2]|=f[j][k][l][x][y][z];
										}
									}
								}
							}
						}
					}
				}
				else if(i%n==3){
					for(int j=0;j<=n;j++){
						for(int k=0;k<=n;k++){
							for(int l=0;l<=n;l++){
								for(int x=0;x<=n;x++){
									for(int y=0;y<=n;y++){
										for(int z=0;z<=n;z++){
											f[j][k][3][x][y][z]|=f[j][k][l][x][y][z];
											f[j][3][3][x][y][z]|=f[j][k][l][x][y][z];
											f[j][3][3][3][y][z]|=f[j][k][l][x][y][z];
											f[j][3][3][3][3][z]|=f[j][k][l][x][y][z];
											f[j][3][3][3][3][3]|=f[j][k][l][x][y][z];
											f[3][3][3][x][y][z]|=f[j][k][l][x][y][z];
											f[3][3][3][3][y][z]|=f[j][k][l][x][y][z];
											f[3][3][3][3][3][z]|=f[j][k][l][x][y][z];
											f[3][3][3][3][3][3]|=f[j][k][l][x][y][z];
											f[j][k][3][3][y][z]|=f[j][k][l][x][y][z];
											f[j][k][3][3][3][z]|=f[j][k][l][x][y][z];
											f[j][k][3][3][3][3]|=f[j][k][l][x][y][z];
										}
									}
								}
							}
						}
					}
				}
				else if(i%n==4){
					for(int j=0;j<=n;j++){
						for(int k=0;k<=n;k++){
							for(int l=0;l<=n;l++){
								for(int x=0;x<=n;x++){
									for(int y=0;y<=n;y++){
										for(int z=0;z<=n;z++){
											f[j][k][l][4][y][z]|=f[j][k][l][x][y][z];
											f[j][k][l][4][4][z]|=f[j][k][l][x][y][z];
											f[j][k][l][4][4][4]|=f[j][k][l][x][y][z];
											f[j][k][4][4][y][z]|=f[j][k][l][x][y][z];
											f[j][k][4][4][4][z]|=f[j][k][l][x][y][z];
											f[j][k][4][4][4][4]|=f[j][k][l][x][y][z];
											f[j][4][4][4][y][z]|=f[j][k][l][x][y][z];
											f[j][4][4][4][4][z]|=f[j][k][l][x][y][z];
											f[j][4][4][4][4][4]|=f[j][k][l][x][y][z];
											f[4][4][4][4][y][z]|=f[j][k][l][x][y][z];
											f[4][4][4][4][4][z]|=f[j][k][l][x][y][z];
											f[4][4][4][4][4][4]|=f[j][k][l][x][y][z];
										}
									}
								}
							}
						}
					}
				}
				else if(i%n==5){
					for(int j=0;j<=n;j++){
						for(int k=0;k<=n;k++){
							for(int l=0;l<=n;l++){
								for(int x=0;x<=n;x++){
									for(int y=0;y<=n;y++){
										for(int z=0;z<=n;z++){
											f[j][k][l][x][5][z]|=f[j][k][l][x][y][z];
											f[j][k][l][x][5][5]|=f[j][k][l][x][y][z];
											f[j][k][l][5][5][z]|=f[j][k][l][x][y][z];
											f[j][k][5][5][5][z]|=f[j][k][l][x][y][z];
											f[j][5][5][5][5][z]|=f[j][k][l][x][y][z];
											f[5][5][5][5][5][z]|=f[j][k][l][x][y][z];
											f[j][k][l][5][5][5]|=f[j][k][l][x][y][z];
											f[j][k][5][5][5][5]|=f[j][k][l][x][y][z];
											f[j][5][5][5][5][5]|=f[j][k][l][x][y][z];
											f[5][5][5][5][5][5]|=f[j][k][l][x][y][z];
										}
									}
								}
							}
						}
					}
				}
				else{
					if(n==1){
						for(int j=0;j<=n;j++){
							for(int k=0;k<=n;k++){
								for(int l=0;l<=n;l++){
									for(int x=0;x<=n;x++){
										for(int y=0;y<=n;y++){
											for(int z=0;z<=n;z++){
												f[1][k][l][x][y][z]|=f[j][k][l][x][y][z];
											}
										}
									}
								}
							}
						}	
					}
					else if(n==2){
						for(int j=0;j<=n;j++){
							for(int k=0;k<=n;k++){
								for(int l=0;l<=n;l++){
									for(int x=0;x<=n;x++){
										for(int y=0;y<=n;y++){
											for(int z=0;z<=n;z++){
												f[2][2][l][x][y][z]|=f[j][k][l][x][y][z];
												f[j][2][l][x][y][z]|=f[j][k][l][x][y][z];
											}
										}
									}
								}
							}
						}
					}
					else if(n==3){
						for(int j=0;j<=n;j++){
							for(int k=0;k<=n;k++){
								for(int l=0;l<=n;l++){
									for(int x=0;x<=n;x++){
										for(int y=0;y<=n;y++){
											for(int z=0;z<=n;z++){
												f[j][k][3][x][y][z]|=f[j][k][l][x][y][z];
												f[j][3][3][x][y][z]|=f[j][k][l][x][y][z];
												f[3][3][3][x][y][z]|=f[j][k][l][x][y][z];
											}
										}
									}
								}
							}
						}
					}
					else if(n==4){
						for(int j=0;j<=n;j++){
							for(int k=0;k<=n;k++){
								for(int l=0;l<=n;l++){
									for(int x=0;x<=n;x++){
										for(int y=0;y<=n;y++){
											for(int z=0;z<=n;z++){
												f[j][k][l][4][y][z]|=f[j][k][l][x][y][z];
												f[j][k][4][4][y][z]|=f[j][k][l][x][y][z];
												f[j][4][4][4][y][z]|=f[j][k][l][x][y][z];
												f[4][4][4][4][y][z]|=f[j][k][l][x][y][z];
											}
										}
									}
								}
							}
						}
					}
					else if(n==5){
						for(int j=0;j<=n;j++){
							for(int k=0;k<=n;k++){
								for(int l=0;l<=n;l++){
									for(int x=0;x<=n;x++){
										for(int y=0;y<=n;y++){
											for(int z=0;z<=n;z++){
												f[j][k][l][x][5][z]|=f[j][k][l][x][y][z];
												f[j][k][l][5][5][z]|=f[j][k][l][x][y][z];
												f[j][k][5][5][5][z]|=f[j][k][l][x][y][z];
												f[j][5][5][5][5][z]|=f[j][k][l][x][y][z];
												f[5][5][5][5][5][z]|=f[j][k][l][x][y][z];
											}
										}
									}
								}
							}
						}
					}
					else{
						for(int j=0;j<=n;j++){
							for(int k=0;k<=n;k++){
								for(int l=0;l<=n;l++){
									for(int x=0;x<=n;x++){
										for(int y=0;y<=n;y++){
											for(int z=0;z<=n;z++){
												f[j][k][l][x][y][6]|=f[j][k][l][x][y][z];
												f[j][k][l][x][6][6]|=f[j][k][l][x][y][z];
												f[j][k][l][6][6][6]|=f[j][k][l][x][y][z];
												f[j][k][6][6][6][6]|=f[j][k][l][x][y][z];
												f[j][6][6][6][6][6]|=f[j][k][l][x][y][z];
												f[6][6][6][6][6][6]|=f[j][k][l][x][y][z];
											}
										}
									}
								}
							}
						}
					}
				}
			}
			for(int i=0;i<=n;i++){
				if(n==1){
					if(f[i][0][0][0][0][0])ans+=ksm(p,i);
					ans%=mod;
				}
				else{
					for(int j=0;j<=n;j++){
						if(n==2){
							if(f[i][j][0][0][0][0])ans+=ksm(p,(i+j));
							ans%=mod;
						}
						else{
							for(int k=0;k<=n;k++){
								if(n==3){
									if(f[i][j][k][0][0][0])ans+=ksm(p,(i+j+k));
									ans%=mod;
								}
								else{
									for(int l=0;l<=n;l++){
										if(n==4){
											if(f[i][j][k][l][0][0])ans+=ksm(p,(i+j+k+l));
											ans%=mod;
										}
										else{
											for(int x=0;x<=n;x++){
												if(n==5){
													if(f[i][j][k][l][x][0])ans+=ksm(p,(i+j+k+l+x));
													ans%=mod;
												}
												else{
													for(int y=0;y<=n;y++){
														if(f[i][j][k][l][x][y])ans+=ksm(p,(i+j+k+l+x+y));
														ans%=mod;
													}
												}
											}
										}
									}
								}	
							}	
						}
					}
				}
//			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}