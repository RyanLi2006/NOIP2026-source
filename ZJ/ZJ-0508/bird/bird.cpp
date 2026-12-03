#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=1e9+7;
const int NUM=233;
const int N=5e3+10;
int a[N];
int quickpow(int x,int p){
	int res=1;
	while(p){
		if(p&1){
			res*=x;res%=MOD;
		}x*=x;x%=MOD;
		p>>=1;
	}return res;
}
int b[N];
vector<int> check[N];
int ans;
int cnt;
void dfs(int n,int t[],int p,bool ck[]){
	bool flag=true;
	for(int i=1;i<=n;i++) if(!ck[i]) flag=false;
	if(flag){
		int s=0;
		for(int i=0;i<cnt;i++){
			bool ttt=false;
			for(int j=0;j<n;j++){
//				cout<<check[i][j]<<t[j+1]<<"\n";
				if(check[i][j]!=t[j+1]){
					ttt=true;
				}
			}if(ttt==false){
				return ;
			}
		}
		for(int i=1;i<=n;i++){
			check[cnt].push_back(t[i]);
		}cnt++;
		for(int i=1;i<=n;i++) s+=t[i];
		ans+=quickpow(p,s)%MOD;
		ans%=MOD;
//		for(int i=1;i<=n;i++) cout<<t[i]<<" ";
//		cout<<"\n";
		return ;
	}
	int tmp[20];
	for(int i=1;i<=n;i++) tmp[i]=t[i];
	for(int m=1;m<=n;m++){
		if(ck[m]) continue;
		ck[m]=true;
		dfs(n,t,p,ck);
		for(int l=m;l>=1;l--){
			for(int r=m;r<=n;r++){
				for(int i=l;i<=r;i++){
					t[i]=m;
				}
				dfs(n,t,p,ck);
				for(int i=l;i<=r;i++) t[i]=tmp[i];
			}
		}ck[m]=false;
	}return ;
}
void solve(){
	int n,p;cin>>n>>p;
	int t[20];ans=0;cnt=0;
	bool ck[20]={false};
	for(int i=1;i<=n;i++) cin>>t[i];
	dfs(n,t,p,ck);
	cout<<ans<<"\n";
	return ;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		solve();
//		int n,p;cin>>n>>p;
//		map<unsigned long long,int>mp;
//		int s=0;
//		int count=0;
//		for(int i=1;i<=n;i++) cin>>a[i];
//		for(int i=0;i<=n;i++){//唱歌的次数
//			for(int i=1;i<=n;i++) check[i]=false,b[i]=a[i];
//			for(int k=0;k<=i;k++){
//				for(int j=1;j<=n;j++){//唱歌的位置
//					if(check[j]) continue;
//					check[j]=true;
//					for(int l=j;l>=1;l--){
//						for(int r=j;r<=n;r++){
//							for(int o=l;o<=r;o++){
//								b[i]=j;
//							}
//							unsigned long long hsh=1;
//							for(int o=1;o<=n;o++){
//								hsh=hsh*b[o]*NUM;
//								cout<<b[o]<<" ";
//							}
//							cout<<"\n";
//							if(mp.find(hsh)!=mp.end()) continue;
//							mp[hsh]=1;
//							int ts=0;
//							for(int o=1;o<=n;o++){
//								ts+=b[o];
//								cout<<b[o]<<" ";
//							}
//							cout<<"\n";
//							s+=quickpow(p,ts);
//							cout<<"ts: "<<ts<<"\n";
//							cout<<"qpow p ts "<<quickpow(p,ts)<<" "<<p<<" "<<ts<<"\n";
//							s%=MOD;
//							count++;
//						}
//					}
//				}
//			}
//		}cout<<s<<"\n";
//		cout<<count<<"\n";
	}return 0;
}