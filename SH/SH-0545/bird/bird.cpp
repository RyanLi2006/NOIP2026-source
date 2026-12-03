#include<bits/stdc++.h>
using namespace std;
int n,p,a[5005],b[5005],c,t;
long long ans;
const int MOD=1e9+7;
long long pow(int x,int y){
	long long t=1;
	while(y){
		if(y&1){
			t*=x;
			t%=MOD;
		}
		x*=x;
		x%=MOD;
		y>>=1;
	}
	return t;
}
bool check(){//of course that's wrong
	for(int i=1;i<=n;i++){
		if(b[i]==0&&a[i]!=0)return 0;
		for(int j=i+2;j<=n;j++){
			if(b[i]==j&&a[i]!=j){
				for(int k=i+1;k<j;k++){
					if(b[k]!=j)return 0;
				}
			}
		}
	}
	return 1;
}
int total(){
	long long ret=0;
	for(int i=1;i<=n;i++)ret+=b[i];
	return ret%MOD;
}
void dfs(int step){
	if(step==n+1){
		if(check()){
			ans+=pow(p,total());
			ans%=MOD;
		}
		return;
	}
	for(int i=0;i<=n;i++){
		if(a[i]!=0&&i==0)continue;
		b[step]=i;
		dfs(step+1);
	}
}
int main(){
	//RP++
	//RP++
	//RP++
	//RP++
	//RP++
	//RP++
	//RP++
	//RP++
	//RP++
	//RP++
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
//RP++
//RP++
//RP++
//RP++
//RP++
//RP++
//RP++
//RP++
//RP++
//RP++
