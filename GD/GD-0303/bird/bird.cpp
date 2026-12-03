#include<bits/stdc++.h>
using namespace std;

int max(int a,int b){
	return (a>b?a:b);
}
map<vector<int>,bool>tong;

int p,q[5];
int qpow(int x,int k){
	int base=x,ret=1;
	while(k){
		if(k&1) {
			ret*=base;
			ret%=p;
		}
		base*=base;
		base%=p;
		k>>=1;
	}
	return ret;
}

int n,a[100005],r,T;
vector<int>c(40);

void dfs(int step){
	n=3;
	if(step==n){
		for(int i=0;i<=n;i++) c[i]=0;
		for(int k=1;k<=6;k++){
			if(k==1) q[1]=1,q[2]=2,q[3]=3;
			if(k==2) q[1]=1,q[2]=3,q[3]=2;
			if(k==3) q[1]=2,q[2]=1,q[3]=3;
			if(k==4) q[1]=2,q[2]=3,q[3]=1;
			if(k==5) q[1]=3,q[2]=1,q[3]=2;
			if(k==6) q[1]=3,q[2]=2,q[3]=1;
		for(int i=1;i<=n;i++){
			if(a[q[i]]==0) continue;
			for(int l=max(1,q[i]-a[q[i]]+1);l<=q[i];l++){
				for(int j=l;j<=min(n,l+a[q[i]]-1);j++){
					c[j]=q[i];
				}
			}
		}
		}
		if(!tong[c]){
			int sum=0;
			tong[c]=1;
			for(int i=1;i<=n;i++){
				cout<<c[i]<<' ';
				sum+=c[i];
			}
			cout<<' '<<sum;
			cout<<'\n';
		}
		return;
	}
	for(int i=0;i<=n;i++){
		a[step+1]=i;
		dfs(step+1);
	}
} 

int main()
{
    freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>r>>T;
	while(T--){
		cin>>n>>p;
		//dfs(0);
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n==1){
			if(a[1]==0) cout<<1+p<<'\n';
			else cout<<p<<'\n';
		}
		if(n==2){
			
		}
	}
	//dfs(0);
	
	return 0; 
 } 
