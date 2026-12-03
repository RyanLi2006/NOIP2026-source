//bird
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define maxn 5145
int n,p;
const int MOD=1e9+7;
int a[maxn];
int vis[1145141];
int ans=0;
int kasumi(int a,int b){
	int res=1;
	while(b){
		if(b%2==1){
			res*=a;
			res%=MOD;
		}
		b>>=1;
		a*=a;
		a%=MOD;
	}
	return res;
}
void dfs(int rd,int a[]){
	if(rd>=6)return;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int k=l;k<=r;k++){
					a[k]=i;
				}
				int num=0;
				int sum=0;
				for(int k=1;k<=n;k++){
					num=num*10+a[k];
					sum+=a[k];
				}
				if(vis[num])continue;
				vis[num]=1;
				ans+=kasumi(p,sum);
				dfs(rd+1,a);
			}
		}
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		memset(vis,0,sizeof(vis));
		cin>>n>>p;
		int num=0;
		int sum=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			num=num*10+a[i];
			sum+=a[i];
		}
		vis[num]=1;
		ans=kasumi(p,sum);
		dfs(0,a);
		cout<<ans<<endl;
	}
}
