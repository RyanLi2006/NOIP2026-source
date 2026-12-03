#include<bits/stdc++.h>
using namespace std;
long long n,m,C,T,p,asd[7],a[5007],qwe[7]={0,0,0,0,0,0,0},used[14]={0,0,0,0,0,0,0,0,0,0,0,0,0,0},mod=1e9+7;
set<long long> se;
vector<long long> v;

long long qpow(long long x,long long b){
	long long ret=1;
	while(b){
		if(b&1) ret=ret*x%mod;
		x=x*x%mod;
		b>>=1;
	}
	return ret;
}

void dfs(long long s[],long long use[]){
	int f=1;
	for(int i=1;i<=n;i++){
		if(used[i]<2) f=0;
	}
	if(f){
		long long in=0;
		for(long long i=1;i<=n;i++){
			in=in*10+s[i];
		}
		if(se.find(in)==se.end()){
			se.insert(in);
			v.push_back(in);
		}
		return;
	}
	for(long long i=1;i<=n;i++){
		if(use[i]<2){
			use[i]++;
			for(long long l=1;l<=i;l++)
				for(long long r=max(l,i);r<=n;r++){
				long long qwe[7];
				for(long long j=1;j<=n;j++){
					qwe[j]=s[j];
				}
				for(int j=l;j<=r;j++){
					qwe[j]=i;
				}
				dfs(qwe,use);
			}
			dfs(s,use);
			use[i]--;
		}
	}
}

void solve1(){
	memset(used,0,sizeof(used));
	memset(qwe,0,sizeof(qwe));
	cin>>n>>p;
	for(long long i=1;i<=n;i++){
		cin>>asd[i];
	}
	long long ans=0;
	dfs(asd,used);
	while(v.size()){
		long long sum=0;
		long long s=v.back();
//		cout<<"v:"<<s<<'\n';
		v.pop_back();
		while(s){
			sum+=s%10;
			s/=10;
		}
//		cout<<"s:"<<sum<<'\n';
		ans=(ans+qpow(p,sum))%mod;
	}
	cout<<ans<<'\n';
	return;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>C>>T;
	while(T--){
		solve1();
	}
	return 0;
}
/*
0 1
3 1
3 2 1
0 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

*/