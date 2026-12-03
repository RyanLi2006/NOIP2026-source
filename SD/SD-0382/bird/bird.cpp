#include <iostream>
#include <cstdio>
#include <vector>
using namespace std;
const int N=1e7+10,MOD=1e9+7;
int c,t,n;
long long p,ansl;
int a[11],b[11];
bool vis[N];
int num(){
	int ans=0;
	for(int i=1;i<=n;i++){
		ans+=a[i]*b[i];
	}
	return ans;
}
long long qpow(long long a,int b){
	long long sum=p,ans=1;
	while(b){
		if(b&1) ans=(1ll*ans*sum)%MOD;
		sum=(1ll*sum*sum)%MOD;
		b>>=1;
	}
	return ans;
}
vector<int> dlt;
void dfs(int dep){
	int lpo=num();
//	if(a[1]==2&&a[2]==1&&a[3]==3) cout<<"*&#$*@^HAPPY"<<'\n';
	if(vis[lpo]){
		dlt.push_back(lpo);
		return;
	}
	else{
//		cout<<dep<<'\n';
//		for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//		cout<<'\n';
		vis[lpo]=1;
		int sum=0;
		for(int i=1;i<=n;i++) sum+=a[i];
//		cout<<qpow(p,sum)<<"\n";
		ansl=(ansl+qpow(p,sum)%MOD)%MOD;
//		cout<<ansl<<"\n";
	}
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int x=l;x<=r;x++){
				int c[7];
				for(int k=l;k<=r;k++) c[k]=a[k];
				for(int k=l;k<=r;k++){
					a[k]=x;
//					if(dep==2) cout<<l<<' '<<r<<' '<<x<<'\n';
				}
//				if(l==r&&l==3){
//					cout<<"*&#$*@^HAPPY"<<" ";
//					cout<<dep<<"\n";
//					cout<<a[1]<<' '<<a[2]<<" "<<a[3]<<'\n';
//				}
//				if(a[1]==2&&a[2]==1&&a[3]==3) cout<<"*&#$*@^HAPPY"<<'\n';
				dfs(dep+1);
				for(int k=l;k<=r;k++) a[k]=c[k];
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		b[1]=1;
		for(int i=2;i<=n;i++) b[i]=b[i-1]*7;
		if(c<=2){
			ansl=0;
			dfs(1);
			cout<<ansl<<"\n";
			for(int i:dlt){
				vis[i]=0;
			}
			dlt.clear(); 
		}
	}
	
	return 0;
}
