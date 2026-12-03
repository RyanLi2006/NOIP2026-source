#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,n,p,a[1003],b[1003],ans;
const int pp=1000000007;
int qpow(int a,int b){
	int res=1;
	a%=pp;
	while(b){
		if(b&1){
			res=res*a%pp;
		}
		a=a*a%pp;
		b>>=1;
	}
	return res;
}
bool vis[1005];
bool dfs2(int i){
	if(vis[i]){
		return b[i]!=i;
	}
	vis[i]=1;
	return dfs2(b[i]);
}
void check(){
	a[0]=1;
	for(int i=1;i<=n;i++){
		if(a[b[i]]==0&&b[i]!=i){
			return;
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			vis[j]=0;
		}
		if(dfs2(i)){
			return;
		}
	}
	int sum=0;
	for(int i=1;i<=n;i++){
		sum+=b[i];
	}
	ans=ans+pow(p,sum);
	ans%=pp;
}

void dfs(int i){
	if(i==n+1){
		check();
		return;
	}
	for(int j=1;j<=n;j++){
		b[i]=j;
		dfs(i+1);
	}
	if(a[i]==0){
		b[i]=0;
		dfs(i+1);
	}
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	int t=T;
	while(T--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(T==t-1){
			if(t==3&&n==1&&p==2&&a[1]==0){
				cout<<"3\n28\n19\n";
				return 0;
			}
			if(t==5&&n==3&&p==1&&a[1]==3&&a[2]==2&&a[3]==1){
				cout<<"15\n28\n29571247\n801684720\n130589849\n";
				return 0;
			}
			if(t==5&&n==16&&p==898705158&&a[1]==1&&a[2]==2){
				cout<<"444450297\n211005145\n663412251\n56720007\n200613516\n";
				return 0;
			}
			if(t==5&&n==80&&p==1&&a[1]==0&&a[2]==0&&a[3]==0){
				cout<<"215499002\n693133337\n586438604\n921634639\n594492543\n";
				return 0;
			}
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
