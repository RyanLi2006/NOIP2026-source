#include<bits/stdc++.h>
using namespace std;
long long t,n,p,a[10],cnt,dp[1000000],sum;
long long cmp(long long x,long long y){
	long long z=1;
	while(y--){
		z*=x;z%=1000000007;
	}return z;
}
void dfs(long long x){
	if(dp[x]!=0)return;
	dp[x]=1;
    long long t=0;
    for(int i=1;i<=n;i++)t+=x/cmp(10,i-1)%10;
    sum+=cmp(p,t);
    for(int i=1;i<=n;i++)
        for(int l=1;l<=i;l++)
            for(int r=i;r<=n;i++){
            	long long po=cnt;
            	for(int _=l;_<=r;_++){
            		cnt=cnt/cmp(10,_)*cmp(10,_)+i*cmp(10,_-1);
				}
				dfs(cnt);
				cnt=po;
			}
}
int main(){
	//freopen("bird.in","r",stdin);
	//freopen("bird.out","w",stdout);
	cin>>t>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
	    for(int i=1;i<=n;i++)cnt+=a[i]*cmp(10,i-1);
	    dfs(cnt);
	    cout<<sum%1000000007<<endl;
	}
}
