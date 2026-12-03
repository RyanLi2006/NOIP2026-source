#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=17;
int c,t,n,p,a[N];
const int P=1e9+7;
map<ull,bool> vis;
ull HAS(int a[]){
	ull sum=0;
	ull now=1;
	for(int i=1;i<=n;i++){
		sum+=a[i]*now;
		now*=P;
	}
	return sum;
}
int ans=0;
int fast_mi(int x,int c){
	int sum=1;
	int now=x;
	while(c){
		if(c&1){
			sum*=now;
			sum%=P;
		}
		now*=now;
		now%=P;
		c>>=1;
	}
	return sum;
}
void dfs(int now){//zai dijige
	if(now>n or now<1) {
		if(vis[HAS(a)]){
			return;
		}	
		vis[HAS(a)]=true;
		int num=0;
		for(int i=1;i<=n;i++){
			num+=a[i];
		}
		ans+=fast_mi(p,num);
		ans%=P;
		return;
	}
	if(vis[HAS(a)]){
		return;
	}	
	vis[HAS(a)]=true;
	int num=0;
	for(int i=1;i<=n;i++){
		num+=a[i];
	}
	ans+=fast_mi(p,num);
	ans%=P;
	for(int l=1;l<=now;l++){
		for(int r=now;r<=n;r++){
			int ori[N];
			for(int k=l;k<=r;k++){
				ori[k]=a[k];
				a[k]=now;
			}
			dfs(now+1);
			dfs(now-1);
			for(int k=l;k<=r;k++){
				a[k]=ori[k];
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=0;
		vis.clear();
		dfs(1);
		cout<<ans<<endl;
	}
}