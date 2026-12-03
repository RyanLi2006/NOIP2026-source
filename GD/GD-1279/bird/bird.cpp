#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
bool v[279936];
long long qp(long long x,int y){
	long long k=1;
	while(y){
		if(y&1)k=k*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return k;
}
int cnt(int n,int x){
	int k=0;
	while(x){
		k+=x%(n+1);
		x/=(n+1);
	}
	return k;
}
queue<int>q;
int bfs(int n,int p,int a){
	q.push(a);
	v[a]=true;
	long long ans=0;
	while(!q.empty()){
		int x=q.front();
		q.pop();
		ans=(ans+qp(p,cnt(n,x)))%mod;
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++){
				for(int k=i;k<=j;k++){
					int y=x;
					for(int l=i;l<=j;l++){
						y-=(y/qp(n+1,l-1)%(n+1))*qp(n+1,l-1);
						y+=k*qp(n+1,l-1);
					}
					if(v[y])continue;
					q.push(y);
					v[y]=true;
				}
			}
		}
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int t;
	cin>>t>>t;
	while(t--){
		memset(v,false,sizeof(v));
		int n,p,a=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			int k;
			cin>>k;
			a+=k*qp(n+1,i-1);
		}
		cout<<bfs(n,p,a)<<"\n"; 
	}
	return 0;
}
