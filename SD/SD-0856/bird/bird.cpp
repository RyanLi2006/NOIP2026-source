#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e3+7;
const int mod = 1e9+7;
int Pow(int x,int y){
	int res = 1;
	while(y){
		if(y&1)res=1ll*res*x%mod;
		x=1ll*x*x%mod,y>>=1;
	}
	return res;
}
int c,T,n,a[maxn],p,b[maxn],ans,vis[maxn],aa[maxn],ac[maxn];
bool check(int k = 1){
	if(k==n+1){
		for(int i = 1;i<=n;i++){
			if(aa[i]!=b[i])return 0;
		}
		return 1;
	}
	bool fl = 0;
	for(int i = 1;i<=n;i++){
		if(!vis[i]){
			vis[i]=1;
			if(b[i]!=aa[i]){
				for(int j = min(a[i],i);j<=max(a[i],i);j++){
					ac[j]=aa[j];
					aa[j]=a[i];
				} 
			}
			fl|=check(k+1);
			vis[i]=0;
			if(b[i]!=aa[i]){
				for(int j = min(a[i],i);j<=max(a[i],i);j++)aa[j]=ac[j];
			}
		}
	}
	return fl;
}
int calc(){
	int res = 1;
	for(int i = 1;i<=n;i++)res=1ll*res*Pow(p,b[i])%mod;
	return res;
}
void solvenn(int k = 1){
	if(k==n+1){
//		cout << "try ";
//		for(int i = 1;i<=n;i++)cout << b[i] << " ";
//		cout << "\n";
		if(!check())return;
		ans=(0ll+ans+calc())%mod;
//		cout << "YES\n";
		return;
	}
	for(int i = 0;i<=n;i++){
//		cout << k << " : " << i << "\n";
		if(i==0){
			if(a[k]==0){
				b[k]=0;
				solvenn(k+1);
			}
		}else{
			b[k]=i;
			solvenn(k+1);
		}
	}
	if(k==1)cout << ans << "\n";
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	cin >> c >> T;
	while(T--){
		cin >> n >> p;
		for(int i = 1;i<=n;i++)cin >> a[i];
		solvenn();
	}
	return 0;
}

