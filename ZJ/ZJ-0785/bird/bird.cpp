#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Mod=1e9+7;
	int Pow(int x,int y){
		int res=1;
		while(y){
			if(y&1) res=res*x%Mod;
			x=x*x%Mod;
			y>>=1;
		}
		return res;
	}
int n,p,ans,tot1=2,tot2=6,tot3=25;
int a[10];
int ans1[10][10]={
{},
{0,0},
{0,1}
};
int ans2[10][10]={
{},
{0,0,0},
{0,1,0},
{0,1,2},
{0,1,1},
{0,2,2},
{0,0,2}
};
int ans3[30][10]={
{},
{0,0,0,0},
{0,1,0,0},
{0,1,2,0},
{0,1,2,3},
{0,1,1,3},
{0,2,2,3},
{0,2,2,2},
{0,2,3,3},
{0,1,1,1},
{0,3,3,3},
{0,1,3,3},
{0,1,2,2},
{0,3,2,2},
{0,2,2,1},
{0,1,1,2},
{0,1,1,0},
{0,2,2,0},
{0,3,2,3},
{0,1,0,3},
{0,1,2,1},
{0,0,2,0},
{0,0,2,3},
{0,0,2,2},
{0,0,3,3},
{0,0,0,3}
};
map<vector<int>,bool>mp;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T; cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n==1){
			vector<int>b(n+1,0);
			mp.clear();
			for(int i=1;i<=tot1;i++){
				for(int j=1;j<=n;j++)
					b[j]=ans1[i][j]?ans1[i][j]:a[j];
				if(!mp.count(b)){
					int sum=0;
					for(int j=1;j<=n;j++) sum+=b[j];
					ans=(ans+Pow(p,sum))%Mod;
					mp[b]=1;		
				}
			}
		}else if(n==2){
			vector<int>b(n+1,0);
			mp.clear();
			for(int i=1;i<=tot2;i++){
				for(int j=1;j<=n;j++)
					b[j]=ans2[i][j]?ans2[i][j]:a[j];
				if(!mp.count(b)){
					int sum=0;
					for(int j=1;j<=n;j++) sum+=b[j];
					ans=(ans+Pow(p,sum))%Mod;
					mp[b]=1;		
				}
			}
		}else if(n==3){
			vector<int>b(n+1,0);
			mp.clear();
			for(int i=1;i<=tot3;i++){
				for(int j=1;j<=n;j++)
					b[j]=ans3[i][j]?ans3[i][j]:a[j];
				if(!mp.count(b)){
					int sum=0;
					for(int j=1;j<=n;j++) sum+=b[j];
					ans=(ans+Pow(p,sum))%Mod;
					mp[b]=1;		
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
