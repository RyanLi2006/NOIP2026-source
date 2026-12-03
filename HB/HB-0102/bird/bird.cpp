#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int p=1e9+7;
int c,t;
int n,s;
int mj[10],bk[10],as,a[10];
void dfs(int nw){
	if(nw==n+1){
		int fl=1;
		for(int i=1;i<=n;i++){
			//cout<<mj[i]<<' ';
			for(int j=mj[i]+1;j<i;j++){
				if(mj[j]>mj[i]){
					//cout<<222;
					fl=0 ;
				}
			}
		}int sum=0,c=1;
		for(int i=1;i<=n;i++){
			sum+=mj[i];
			if(mj[i]==0&&a[i]!=0){
				//cout<<111;
				fl=0 ;
			}
			if(mj[i]==0)bk[i]=1;
		}
		for(int i=1;i<=n;i++){
			if(bk[mj[i]]==1&&mj[i]!=a[i]){
				//cout<<333;
				fl=0;
			}
		}
		for(int i=1;i<=sum;i++){
			c*=s;
			c%=p;
		}
		if(fl){
			as+=c;
			as%=p;
			for(int i=1;i<=n;i++){
				//cout<<mj[i]<<' ';
				bk[i]=0;
			}//cout<<endl;
		}
		for(int i=1;i<=n;i++){
			bk[i]=0;
		}
		
		return ;
	}
	for(int i=0;i<=n;i++){
		mj[nw]=i;
		dfs(nw+1);
	}
}
signed main(){
	freopen ("bird.in","r",stdin);
	freopen ("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		as=0;
		cin>>n>>s;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n<=6){
			dfs(1);
			cout<<as<<endl;
		}
	}
	return 0;
}
