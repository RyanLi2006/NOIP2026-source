//SN-0039 张宸华 西安高新第一中学 
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5e3+10;
#define mod 1000000007
int c,t;
int n,p;
int a[MAXN],b[MAXN];
unsigned long long P=13331;
map<unsigned long long,int>mp;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int ans=0;
void dfs(){
	int b[100];
	unsigned long long hsh=0;
	for(int i=1;i<=n;i++) b[i]=a[i],hsh=hsh*P+a[i];
	if(mp[hsh]) return ;
	mp[hsh]=1;
	int s=0;
	for(int i=1;i<=n;i++) s+=a[i];
	ans=ans+qpow(p,s);
	ans%=mod;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int j=l;j<i;j++) a[j]=i;
			for(int r=i;r<=n;r++){
				a[r]=i;
				dfs();
			}
			for(int r=i;r<=n;r++) a[r]=b[r];
			a[l]=b[l];
		}
	}
	return ;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		mp.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs();
		cout<<ans<<"\n";
		ans=0;
	}
	return 0;
}
