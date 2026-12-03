#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;

int n,p,C,a[5005],now[5005],pw[5005],ans;
set<int>s;

int query(){
	int aaa=0;
	for(int i=1;i<=n;i++)aaa+=now[i];
	return pw[aaa];
}

void dfs(int sum){
	int p=s.size();
	if(p==0||s.find(sum)==s.end()){
		//for(int i=1;i<=n;i++)cout<<now[i]<<" ";
		//cout<<endl;
		ans+=query();
		ans%=mod;
		s.insert(sum);
	}
	else return;
	int b[20]={0};
	for(int i=1;i<=n;i++)b[i]=now[i];
	for(int l=1;l<=n;l++){
		for(int x=l;x<=n;x++){
			for(int r=x;r<=n;r++){
				for(int i=l;i<=r;i++)now[i]=x;
				int ss=0;
				for(int i=1;i<=n;i++){ss*=(n+1);ss+=now[i];}
				dfs(ss);
				for(int i=1;i<=n;i++)now[i]=b[i];
			}
		}
	}
}

void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];now[i]=a[i];
	}
	int sum=0;
	for(int i=1;i<=n;i++){
		sum*=(n+1);sum+=a[i];
	}
	pw[0]=1; 
	for(int i=1;i<=n*n;i++)pw[i]=(pw[i-1]*p)%mod;
	ans=0;s.clear();
	if(C<=9||n<=20){
		dfs(sum);
		cout<<ans<<endl;
		return;
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T;cin>>C>>T;
	while(T--)solve();
	return 0;
}
