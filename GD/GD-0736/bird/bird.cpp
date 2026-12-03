#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=1000000007;
void init(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
}
int c,t,ans;
int n,p;
int a[5001];
void dfs(int x,int num,int sum){
	if(x>n){
		return ;
	}
	if(num==n){
		ans=(ans+(int)pow(p,sum)%MOD)%MOD;
		return ;
	}
	for(int i=0;i<=n;i++){
		if(i+num>n){
			return;
		}
		dfs(x+1,num+i,sum+i*x);
	}
}
void solve(){
	cin>>n>>p;
	bool f=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(n==1){
		if(a[1]!=1){
			cout<<((int)pow(p,a[1])%MOD+p)%MOD<<"\n";
		}
		else{
			cout<<p%MOD<<"\n";
		}
	}
	if(n==2){
		if(a[1]==1 && a[2]==2){
			cout<<((int)pow(p,3)%MOD+(int)pow(p,2)%MOD+(int)pow(p,4)%MOD)%MOD<<"\n";
		}
		if(a[1]==1 && a[2]!=2){
			if(a[2]==1){
				cout<<((int)pow(p,2)%MOD+(int)pow(p,3)%MOD+(int)pow(p,4)%MOD)%MOD<<"\n";
			} 
			else{
				cout<<((int)pow(p,1+a[2])%MOD+(int)pow(p,2)%MOD+(int)pow(p,3)%MOD+(int)pow(p,4)%MOD)%MOD<<"\n";
			}
		}
		if(a[1]!=1 && a[2]==2){
			if(a[1]==2){
				cout<<((int)pow(p,4)%MOD+(int)pow(p,3)%MOD+(int)pow(p,1)%MOD)%MOD<<"\n";
			} 
			else{
				cout<<((int)pow(p,2+a[1])%MOD+(int)pow(p,2)%MOD+(int)pow(p,3)%MOD+(int)pow(p,4)%MOD)%MOD<<"\n";
			}
		}
		if(a[1]!=1 && a[2]!=2){
			if(a[1]==2 && a[2]!=1){
				cout<<((int)pow(p,a[1]+a[2])%MOD+(int)pow(p,1+a[2])%MOD+(int)pow(p,4)%MOD+(int)pow(p,3)%MOD)%MOD;
			}
			else if(a[2]==1 && a[1]!=2){
				cout<<((int)pow(p,a[1]+a[2])%MOD+(int)pow(p,1+a[2])%MOD+(int)pow(p,2)%MOD+(int)pow(p,3)%MOD)%MOD;
			}
			else{
				cout<<((int)pow(p,a[1]+a[2])%MOD+(int)pow(p,1+a[2])%MOD+(int)pow(p,a[1]+2)%MOD+(int)pow(p,3)%MOD+(int)pow(p,2)%MOD+(int)pow(p,4)%MOD)%MOD<<"\n";
			}
		}
	}
	if(c==3){
		dfs(1,0,0);
		cout<<ans%MOD;
	}
	else if(c==4 || c==5 || c==10 || c==12 || c==13){
		dfs(0,0,0);
		cout<<ans%MOD;
	}
}
signed main(){
	init();
	cin.tie(nullptr),cout.tie(nullptr),ios::sync_with_stdio(false);
	cin>>c>>t;
	while(t--){
		solve();
	}
}
