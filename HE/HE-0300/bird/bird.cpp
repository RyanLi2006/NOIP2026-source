#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,MOD=1e9+7;
int c,t,n,a[N],ans,p;
bool f[7][7][7][7][7][7];
int fpw(int x,int k){
	int ans=1;
	for(;k;k>>=1,x=(x*x)%MOD)if(k&1)ans=(ans*x)%MOD;
	return ans;
}
void solve1(int x,int y,int tot){
	if(x==n){
		ans+=fpw(p,tot);
		ans%=MOD;
		return;
	}
	if(y==n+1)return;
	for(int i=0;i<=n-x;i++)solve1(x+i,y+1,tot+i*y);
}
void dfs(int x,bool fl[],int a[]){
	if(!f[n>=1?a[1]:0][n>=2?a[2]:0][n>=3?a[3]:0][n>=4?a[4]:0][n>=5?a[5]:0][n>=6?a[6]:0]){
		f[n>=1?a[1]:0][n>=2?a[2]:0][n>=3?a[3]:0][n>=4?a[4]:0][n>=5?a[5]:0][n>=6?a[6]:0]=1;
		int tot=0;
		for(int i=1;i<=n;i++)tot+=a[i];
		ans+=fpw(p,tot);
		
	}
	if(x==n+1){
		return;
	}
	int b[35]={};
	for(int i=1;i<=n;i++)b[i]=a[i];
	for(int i=1;i<=n;i++){
		if(fl[i])continue;
		fl[i]=1;
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				for(int l=j;l<=k;l++){
					a[l]=i;
				}
				dfs(x+1,fl,a);
				for(int l=j;l<=k;l++){
					a[l]=b[l];
				}
			}
		}
		fl[i]=0;
	}
}
void solve2(){
	for(int i=0;i<=6;i++){
		for(int j=0;j<=6;j++){
			for(int k=0;k<=6;k++){
				for(int l=0;l<=6;l++){
					for(int m=0;m<=6;m++){
						for(int n=0;n<=6;n++){
							f[i][j][k][l][m][n]=0;
						}
					}
				}
			}
		}
	}
	
	bool fl[30]={};
	dfs(1,fl,a);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==3)solve1(0,1,0);
		else solve2(); 
		cout<<ans%MOD<<"\n";
	}
	return 0;
}
/*
4pts
不是怎么这么难
wwwwwwwww
这么对我一个七年级，人家仅仅是期中考了个年级第一 
wwwwwwwwwwwwwwwwwwwwwwwwww
const int UID=1337006;
cout<<"44+66=?";
*/
