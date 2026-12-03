#include<bits/stdc++.h>
#define int long long
using namespace std;
const int P=1e9+7;
const int N=5010;
int a[N];
int qmi(int x,int k){
	int ans=1;
	while(k){
		if(k%2) ans=ans*x%P;
		x=x*x%P;
		k/=2;
	}
	return ans%P;
}
void solve(){
	int n,p;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(n==1){
		if(a[1]!=1) cout<<(qmi(p,a[1])+p)%P;
		else cout<<p;
	} 
	else if(n==2){
		int ans=((qmi(p,2)+qmi(p,3))%P+qmi(p,4))%P;
		if(a[1]!=1&&a[1]!=2){
			ans=(ans+qmi(p,a[1]+2))%P;
			if(a[2]!=2) ans=(ans+qmi(p,a[1]+a[2]))%P;
		}
		if(a[1]==2&&a[2]!=2) ans=(ans+qmi(p,a[1]+a[2]))%P;
		if(a[1]==1&&a[2]!=2&&a[2]!=1) ans=(ans+qmi(p,a[1]+a[2]))%P;
		cout<<ans;
	}
	else{
		cout<<qmi(p,n)%P;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
		cout<<endl;
	}
	return 0;
}
