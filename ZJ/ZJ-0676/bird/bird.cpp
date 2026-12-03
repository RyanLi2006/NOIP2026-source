#include<bits/stdc++.h>
using namespace std;
typedef long long Int;
typedef pair<Int,Int> pir;
#define fi first
#define se second
const Int Mod=1e9+7;

Int n,p,a[20],b[20],c[20],d[50];

Int val(){
	Int sum=0;
	for(Int i=1;i<=n;i++)sum+=b[i];
	for(Int i=0;i<(1<<n);++i){
		Int flag=1;
		for(Int j=1;j<=n;++j){
			if(i&(1<<(j-1))){
				if(a[j]!=b[j]){
					flag=0;
					break;
				}
				c[j]=0;
			}else{
				if(a[j]&&!b[j]){
					flag=0;
					break;
				}
				c[j]=b[j];
			}
		}
		if(!flag)continue;
		for(Int l=1;l<=n;++l){
			for(Int r=l+1;r<=n;++r){
				if(c[l]&&c[r]&&c[l]>=r&&c[r]<=l||!c[l]&&c[r]&&c[r]<=l||c[l]&&c[l]>=r&&!c[r])flag=0;
			}
		}
		if(flag)return d[sum];
	}
	return 0;
}

Int dfs(Int dep){
	if(dep==n)return val();
	Int res=0;
	for(Int i=0;i<=n;i++)b[dep+1]=i,res+=dfs(dep+1);
	return res%Mod;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	Int t;
	cin>>t>>t;
	while(t--){
		cin>>n>>p;
		d[0]=1;
		for(Int i=1;i<=n*n;i++)d[i]=d[i-1]*p%Mod;
		for(Int i=1;i<=n;i++)cin>>a[i];
		cout<<dfs(0)<<endl;
	}

	return 0;
}

