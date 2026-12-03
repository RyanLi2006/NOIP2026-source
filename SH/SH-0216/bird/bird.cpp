#include <bits/stdc++.h>
using namespace std;
int c,t,n,p;
long long ans = 0;
long long mod = 1000000007;
long long qp(long long a,long long b){
	long long anst = 1 ; 
	while(b){
		if(b & 1) anst = anst * a %mod;
		a = a *a % mod;
		b = (b >> 1);
	}
	return anst % mod;
}
int nums[25]; 
int a[5005];
void dfs(int s,int pre){
	if(s == n+1){
		long long sum = 0;
		for(int i = 1;i<=n;i++){
			//cout << nums[i] <<" ";
			sum += nums[i]; 
		}
		ans = (ans + qp(p,sum)) % mod;
		//cout <<" "<< sum <<endl;
		return;
	}
	for(int i = pre;i <= n;i++){
		nums[s] = i;
		dfs(s+1,i);
		nums[s] = 0;
	}
}
void dfs2(int s,int pre){
	//cout << s<<" "<<n<<endl; 
	if(s == n+1){
		long long sum = 0;
		for(int i = 1;i <= n;i++){
			//cout << nums[i] <<" ";
			sum += nums[i]; 
		}
		ans = (ans + qp(p,sum)) % mod;
		//cout <<" "<< sum <<endl;
		return;
	}
	for(int i = pre;i <= n;i++){
		nums[s] = i;
		dfs2(s+1,i);
		nums[s] = 0;
	}
	nums[s] = 0;
	dfs2(s+1,s+1);
	nums[s] = 0;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t){
		t--;
		cin >> n >> p;
		ans = 0;
		for(int i = 1;i <= n;i++) cin >> a[i];
		if(c == 3){
			dfs(1,1);
			cout << ans <<endl;
		}
		else if(c == 4 || c == 5 || c == 10 || c == 12 || c==13 || c ==20 || c == 21 ){
			dfs2(1,1);
			cout << ans <<endl;
		}
	}
	
	return 0;
}
