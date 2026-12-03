#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1000000007;
mt19937_64 rng(time(0));
int c,t;
int n,p;
int a[5010];
int nbei[5010];//(n+1)^i  不是 p 
int qpow(int a,int x){
	int shu=1,base=a;
	while(x){
		if(x&1){
			shu=(shu*base)%mod;
		}
		base=(base*base)%mod;
		x/=2;
	}
	return shu;
}
int zhuang[500010];
int pbei[25000010];
int zongshu=0;
int fenbu[1010];int cishu=0;
namespace BF{
	void solve(){zongshu=0;cishu=0;
		memset(fenbu,0,sizeof(fenbu));
		int ans=0;
		memset(zhuang,0,sizeof(zhuang));
		int shu=0,sum=0;
		//cout<<"B";
		for(int i=1;i<=n;i++){
			//cout<<a[i]<<" ";
			shu+=a[i]*nbei[i-1];
			sum+=a[i];
		}
		//cout<<'\n';
		zhuang[shu]=1;
		zongshu+=sum;
		fenbu[sum]++;cishu++;
		ans=(ans+pbei[sum])%mod;
		queue<int>q;
		q.push(shu);
		while(!q.empty()){
			int now=q.front();/*
			for(int k=1;k<=n;k++){
				
			}*/
			q.pop();
			for(int i=1;i<=n;i++){
				for(int j=i;j<=n;j++){
					for(int x=i;x<=j;x++){
						int tmp[20];
						//cout<<"A";
						int tnow=now;
						for(int k=1;k<=n;k++){
							tmp[k]=tnow%(n+1);
							//cout<<tmp[k]<<" ";
							tnow-=tmp[k];
							tnow/=(n+1);
						}
						//cout<<'\n';
						for(int k=i;k<=j;k++){
							tmp[k]=x;
						}
						int xin=0;sum=0;
						for(int k=1;k<=n;k++){
							xin+=nbei[k-1]*tmp[k];sum+=tmp[k];
						}
						if(!zhuang[xin]){zongshu+=sum;fenbu[sum]++;
							zhuang[xin]=1;cishu++;
							ans=(ans+pbei[sum])%mod;
							q.push(xin);
						}
					}
				}
			}
		}
		cout<<ans<<'\n';/*
		cout<<n<<":"<<zongshu<<" "<<cishu<<'\n';
		for(int i=0;i<=n*n;i++){
			cout<<"#"<<i<<":"<<fenbu[i]<<'\n';
		}
		cout<<"n="<<n<<"\n\n";
		if(n>3)return;
		for(int i=0;i<nbei[n];i++){
			if(zhuang[i]==1){
				int tnow=i;
				for(int k=1;k<=n;k++){
					cout<<tnow%(n+1)<<" ";
					tnow-=tnow%(n+1);
					tnow/=(n+1);
				}
				cout<<'\n';
			}
		}*/
		return;
	}
}
int dp[11][11][110];//第二维记录有多少个数 
int cur[11][11][110];//i坐标为终点进行的转移，
//先不必须这个i是终点 
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;/*
	dp[1][0][0]=1;
	dp[1][1][1]=1;
	for(int i=2;i<=5;i++){
		memset(cur,0,sizeof(cur));
		cur[0][0][0]=1;
		for(int j=1;j<=i;j++){
			cur[j][0][0]=1;
			for(int k=0;k<=j;k++){
				for(int l=0;l<=i*i;l++){
					cur[j][k][l]=cur[j-1][k][l];
				}
			}
			for(int k=0;k<=j;k++){//目前有几个数了 
				for(int l=0;l<=i*i;l++){//总和 
					for(int i1=1;i1<=j;i1++){//加上的区间的长度 
						for(int k1=0;k1<=k;k1++){
							for(int l1=0;l1<=l;l1++){
								if(k1==0)continue;
								if(l-(l1+(j-1)*k1)>=0){
									cur[j][k][l]=(cur[j][k][l]+cur[j-i1][k-k1][l-(l1+(j-1)*k1)]*dp[i1][k1][l1])%mod;
									if(i==3&&k==1&&l==2){
										cout<<j<<"A"<<i1<<" "<<k1<<" "<<l1<<":"<<cur[j-i1][k-k1][l-(l1+(j-1)*k1)]<<" "<<dp[i1][k1][l1]<<'\n';
									}
								}
							}
						}
					}
				}
			}
		}
		for(int j=0;j<=i;j++){
			for(int l=0;l<=i*i;l++){
				dp[i][j][l]=cur[i][j][l];
				cout<<i<<" "<<j<<" "<<l<<":"<<dp[i][j][l]<<'\n';
			}
		}
	}*/
	/*
	for(int i=2;i<=10;i++){
		memset(cur,0,sizeof(cur));
		cur[0][0][0]=1;
		for(int j=1;j<=i;j++){
			for(int k=0;k<=i*i;k++){
				cur[j][k]=cur[j-1][k];
				for(int l=1;l<i;l++){
					for(int num=1;num<=l*l;num++){//加上 (j-l)*有多少个数 
						if(k-num>=0)cur[j][k]=(cur[j][k]+cur[j-l][k-num]*dp[l][num])%mod;
					}
				}
			}
		}
		for(int k=0;k<=i*i;k++){
			dp[i][k]=cur[i][k];
			cout<<i<<" "<<k<<":"<<dp[i][k]<<'\n';
		}
	}*/
	while(t--){
		cin>>n>>p;
		nbei[0]=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			nbei[i]=(nbei[i-1]*(n+1))%mod;
		}
		pbei[0]=1;
		for(int i=1;i<=n*n;i++){
			pbei[i]=(pbei[i-1]*p)%mod;
		}
		if(n<=6){
			BF::solve();
		}else{
			BF::solve();
		}
	}
}
