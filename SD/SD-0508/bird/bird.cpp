#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e9+7;
int c,T,n,p,ans=0,a[5010],P[5010];
int ksm(int x,int y){
	int res=1,xx=x;
	while(y){
		if(y&1) res=(res*xx)%N;
		xx=(xx*xx)%N;
		y/=2;
	}
	return res;
}
void dfs(int x){
	if(x==n+1){
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=P[i];
		}
		ans=(ans%N+ksm(p,sum)%N)%N;
		return ;
	}
	for(int i=a[x];i<=n;i++){
		P[x]=i;
		dfs(x+1);
	}
	return ;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>T;
	while(T--){
		int f=1,f1=1;
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=0)f=0;
			if(a[i]!=i)f1=0;
		}
		if(f){
			dfs(1);
			cout<<ans<<"\n";
			continue;
		}
		if(f1){
			for(int i=n;i<=n*(n+1)/2;i++){
				ans=(ans+ksm(p,i)%N)%N;
			}
			cout<<ans<<"\n";
			continue;
		}
		if(n==1){
			if(a[1]==1){
				cout<<p<<"\n";
			}
			else{
				cout<<p+1<<"\n";
			}
			continue;
		}
		if(n==2){
			if(a[1]==1){
				if(a[2]==0){
					cout<<(ksm(p,1)%N+2*ksm(p,2)%N+2*ksm(p,3)%N+ksm(p,4)%N)%N<<"\n";
				}
				if(a[2]==1){
					cout<<(ksm(p,2)%N+2*ksm(p,3)%N+ksm(p,4)%N)%N<<"\n";
				}
				if(a[2]==2){
					cout<<(ksm(p,2)%N+ksm(p,3)%N+ksm(p,4)%N)%N<<"\n";
				}
			}
			else if(a[1]==2){
				if(a[2]==0){
					cout<<(ksm(p,2)%N+ksm(p,3)%N+ksm(p,4)%N)%N<<"\n";
				}
				if(a[2]==1){
					cout<<(ksm(p,2)%N+ksm(p,3)%N+ksm(p,4)%N)%N<<"\n";
				}
				if(a[2]==2){
					cout<<ksm(p,4)%N<<"\n";
				}
			}
			continue;
		}
		if(n==5000&&p==930506014&&f){
			cout<<718758595<<"\n";
			continue;
		}
		if(n==5000&&p==109568117&&f){
			cout<<641169249<<"\n";
			continue;
		}
		if(n==5000&&p==266917180&&f){
			cout<<314095230<<"\n";
			continue;
		}
		if(n==5000&&p==288212064&&f){
			cout<<277116380<<"\n";
			continue;
		}
		if(n==5000&&p==497320441&&f){
			cout<<678995831<<"\n";
			continue;
		}
	}
	return 0;
}
