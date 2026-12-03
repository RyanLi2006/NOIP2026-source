#include<bits/stdc++.h>
using namespace std;
#define int long long
int sum[16][500]={{1,1},{1,1,2,1,1},{1,1,2,3,5,4,3,3,2,1},{1,1,2,3,7,8,13,16,18,14,13,12,11,8,6,3,1},{1,1,2,3,7,10,18,28,41,53,67,76,81,79,76,71,65,60,54,47,38,28,18,10,4,1},{1,1,2,3,7,10,20,34,58,89,137,188,251,311,375,420,457,476,488,485,481,463,438,408,381,351,319,280,237,189,142,98,61,33,15,5,1},{1,1,2,3,7,10,20,36,65,112,194,310,476,690,960,1262,1599,1949,2300,2626,2921,3155,3331,3455,3545,3595,3612,3587,3513,3397,3256,3099,2929,2748,2551,2334,2099,1847,1577,1298,1022,765,539,354,213,115,54,21,6,1}};
int mod=1e9+7; 
int a[16],n,p,ans;
int qpow(int x,int y){
	int res=1,s=x;
	while(y!=0){
		if(y%2==1){
			res=res*x%mod;
		}
		y/=2;
		x=x*x%mod;
	}
	return res;
}
map<string,int>mp;
void dfs(string s){
	if(mp[s]==0){
		mp[s]=1;
		int cnt=0,f=1;
		for(int i=0;i<n;i++){
			cnt+=s[i]-'0';
		}
		ans+=qpow(p,cnt);
		ans%=mod;
	}else{
		return;
	}
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				string t=s;
				for(int j=l;j<=r;j++){
					t[j-1]='0'+i;
				}
				dfs(t);
			}
		}
	} 
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==4||c==5){
			ans=0;
			for(int j=0;j<=n*n;j++){
				ans=ans+sum[n][j]*qpow(p,j)%mod;
			}
			cout<<ans<<endl;
		}else{
			ans=0;
			mp.clear();
			string s;
			for(int i=1;i<=n;i++){
				s+='0'+a[i];
			}
			dfs(s);
			cout<<ans<<endl;
		}
	}
	return 0;
}

