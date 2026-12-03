#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD=1e9+7;
int c,t,n,s,a[5005],num[5005],h;
ll p,ans,pw[300];
bool check(){
	h=0;
	for(int i=1;i<=n;i++){
		h+=num[i];
		if(num[i]!=0){
			if(num[i]>i){
				for(int j=i+1;j<=num[i];j++){
					if(num[j]<=i&&(num[i]!=a[i]||num[j]!=a[j]))return false;
				}
			}
			if(num[i]<i){
				for(int j=i-1;j>=num[i];j--){
					if(num[j]>=i&&(num[i]!=a[i]||num[j]!=a[j]))return false;
				}
			}
		}
		else{
			for(int j=1;j<i;j++){
				if(num[j]>=i&&num[j]!=a[j])return false;
			}
			for(int j=i+1;j<=n;j++){
				if(num[j]<=i&&num[j]!=a[j])return false;
			}
		}
	}
	return true;
}
void dfs(int x){
	if(x>n){
		if(check()){
//			for(int i=1;i<=n;i++){
//				printf("%d ",num[i]);
//			}
//			cout<<endl;
			ans+=pw[h];
			ans%=MOD;
		}
		return;
	}
	int st=1;
	if(a[x]==0)st=0;
	for(int i=st;i<=n;i++){
		num[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		ans=0;
		s=0;
		scanf("%d%lld",&n,&p);
		pw[0]=1;
		for(int i=1;i<=256;i++){
			pw[i]=pw[i-1]*p;
			pw[i]%=MOD;
		}
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		dfs(1);
		printf("%lld\n",ans);
//		cout<<endl;
	}
	return 0;
}

