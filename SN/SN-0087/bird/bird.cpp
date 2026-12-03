//SN-0087 西安高新一中实验中学 

#include<bits/stdc++.h>
using namespace std;

const long long mod=1e9+7;

long long pow(long long a,long long b){
	long long ans=1;
	while(b){
		if(b&1){
			ans*=a;
		}
		b>>=1;
		a*=a;
	}
	return ans;
}

//a_i+1 < i 与 a_i > i+1 互斥 
long long dfs(vector<int> &a,int n,int idx,int last,long long sum,long long p){
	if(idx==n+1){
//		printf("%d\n",sum);
		return pow(p,sum);
	}
	long long ans=0;
	for(int i=last;i<=n;i++){
//		printf("%d %d %d %d\n",idx,last,ans,i);
		if(i>idx+1 && a[idx]==0){
			ans+=dfs(a,n,idx+1,idx,sum+i,p);
		}else{
			ans+=dfs(a,n,idx+1,(a[idx]?1:0),sum+i,p);
		}
		ans%=mod;
		
	}
	return ans;
}

int main(){
	ios::sync_with_stdio(false);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	int c,t;
	cin >> c >> t;
	vector<int> a;
	while(t--){
		long long n,p;
		cin >> n >> p;
		a.clear();
		a.resize(n+1);
		
		for(int i=1;i<=n;i++){
			cin >>a[i];
		}
		
		cout << dfs(a,n,1,0,0,p) << '\n';
	}
	
	return 0;
}
