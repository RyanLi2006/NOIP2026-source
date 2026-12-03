#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int c,t,n,p,ans;
int a[25];
int qpow(int x,int w,int mod){
	int ans=1;
	while(w){
		if(w&1)ans=(ans*x)%mod;
		x=(x*x)%mod,w>>=1;
	}return ans;
}
int getnum(){
	int num=0;
	for(int i=1;i<=n;i++)num=num*(n+1)+a[i];
	return num;
}
int getsum(){
	int sum=0;
	for(int i=1;i<=n;i++)sum+=a[i];
	return sum;
}
set<int> st;
void dfs(){
	int num=getnum(),sum=getsum();
	if(st.count(num))return;
	st.insert(num);
	ans=(ans+qpow(p,sum,mod))%mod;
	int b[25]={};
	for(int i=1;i<=n;i++)b[i]=a[i];
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				for(int p=i;p<=j;p++)a[p]=k;
				dfs();
				for(int p=i;p<=j;p++)a[p]=b[p];
			}
		}
	}
}
signed main(){
  freopen("bird.in","r",stdin);
  freopen("bird.out","w",stdout);
  ios::sync_with_stdio(false);
  cin.tie(0);cout.tie(0);
  cin>>c>>t;
	while(t--){
		st.clear();
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs();
		cout<<ans<<"\n";
	}
	
  return 0;
}