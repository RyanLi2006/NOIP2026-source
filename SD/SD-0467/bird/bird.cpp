#include<bits/stdc++.h>
using namespace std;
long long n,t,c,p,ans=0,a[100000];
long long bi=1e9+7;
void dfs(int dian,int zui,bool gai,int zong){
	if(dian==n+1){
		ans=ans+pow(p,zong);
	//	cout<<p<<" "<<zong<<" ";
		ans%=bi;
		return;
	}
	dfs(dian+1,dian,0,zong+a[dian]);
	if(gai==0){
		for(int i=dian;i<=n;i++){
			if(i!=a[dian]){
				dfs(dian+1,i,1,zong+i);
			}
		}
	}
	else{
		if(dian>zui){
			for(int i=1;i<=n;i++){
				if(i!=a[dian]){
				dfs(dian+1,i,1,zong+i);
			}
		}
		}
		else{
			for(int i=dian;i<=n;i++){
				if(i!=a[dian]){
				dfs(dian+1,max(zui,i),1,zong+i);
			}
				
			}
		}
	}
		return;
	}
	

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		p%=bi;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		bool ta=1,tb=1,td=0;
		for(int i=1;i<=n;i++){
			if(a[i]!=0){
				tb=0;
				break;
			}
		}
		for(int i=1;i<=n;i++){
			if(a[i]!=i){
				ta=0;
				break;
			}
		}
		if(n<=7){
			dfs(1,1,0,0);
		}
		cout<<ans<<endl;
	}
	return 0;
} 
