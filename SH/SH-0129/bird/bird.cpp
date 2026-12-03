#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+10,MAXN=5005;
int a[MAXN];
int n;
int p;
long long qpow(int b,int a){
	int x=a;
	int y=b;
	long long qp=1;
	while(x){
		if(x%2==1){
			qp*=y;
			qp%=mod;
		}
		y*=y;
		y%=mod;
		x/=2;
	}
	return qp;
}
vector<int>b[MAXN];
bool vis[MAXN];
long long ans=0;
void outpu(){
	for(int i=1;i<=n;i++){
		cout<<a[i]<<' ';
	}
	cout<<endl;
}
bool check(){
	for(int j=0;j<b[1].size();j++){
		bool fl=0;
		for(int i=1;i<=n;i++){
			if(a[i]!=b[i][j])fl=1;
		}
		if(fl==0)return 0;
	}
	for(int i=1;i<=n;i++){
		b[i].push_back(a[i]);
	}
	return 1;
}
void dfs(int depth){
	for(int i=1;i<=n;i++){
		if(vis[i])continue;
		//if(depth==3&&i==3)cout<<"depth==3&&i==3";
		vis[i]=1;
		if(depth==n){
		 if(check()){
				//outpu();
				long long res=0;
				for(int ii=1;ii<=n;ii++){
					res+=a[ii];
				}
				res%=mod;
				ans+=qpow(p,res);
				//cout<<"ans+=qp()"<<p<<','<<res<<')'<<qpow(p,res)<<endl;
		 }
				
		}else{
			dfs(depth+1);
		}
	
		for(int l=1;l<=i;l++){
		for(int r=i;r<=n;r++){
			int aa[MAXN]={0};
			//if(depth==2&&i==2&&l==1&&r==2)cout<<"depth==2&&i==2&&l==1&&r==2---->";
			//if(depth==1&&i==1&&l==1&&r==3)cout<<"depth==1&&i==2&&l==1&&r==2---->";
			for(int ii=l;ii<=r;ii++){
				aa[ii]=a[ii];
			}
			for(int j=l;j<=r;j++){
				a[j]=i;
			}
			if(depth==n){
			 if(check()){
				//outpu();
				long long res=0;
				for(int ii=1;ii<=n;ii++){
					res+=a[ii];
				}
				res%=mod;
				ans+=qpow(p,res);
				//cout<<"ans+=qp()"<<p<<','<<res<<')'<<qpow(p,res)<<endl;
			 }
			}else{
				dfs(depth+1);
			}
			for(int ii=l;ii<=r;ii++){
				a[ii]=aa[ii];
			}
		 }
		}
		
		vis[i]=0;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<endl;
		ans=0;
		for(int i=1;i<=n;i++){
			a[i]=0;
			b[i].clear();
		}
		
	}
	return 0;
}
