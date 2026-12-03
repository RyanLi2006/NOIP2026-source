#include<bits/stdc++.h>
using namespace std;
const int inf=1e9+7;
int c,t,n,p,ans,a[5002]; 
long long qpow(long long base,long long power){
	long long res=1;
	while(power){
		if(power&1)res=res*base%inf;
		base=base*base%inf;
		power>>=1;
	}
	return res;
}
int aa[5002];
unordered_map<unsigned long long,bool>s;
//int tong[50];
void dfs(){
	unsigned long long hash=1;
	int ss=0;
	for(int i=1;i<=n;i++){
		hash=(hash*133331+aa[i])%inf;
		ss+=aa[i];
	}
	if(s.count(hash))return;
	s[hash]=1;
//	for(int i=1;i<=n;i++)cout<<aa[i]<<" ";
//	cout<<endl; 
//	cout<<"s="<<ss<<endl;
//tong[ss]++;
	ans=(ans+qpow(p,ss))%inf;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				vector<int>v;
				for(int k=l;k<=r;k++)v.push_back(aa[k]);
				for(int k=l;k<=r;k++)aa[k]=i;
				dfs();
				for(int k=l;k<=r;k++)aa[k]=v[k-l];
			}
		}
	}
}
void solve1(){//暴力搜索每种情况 最多O(n^n)  8分 
	s.clear();
	for(int i=1;i<=n;i++)aa[i]=a[i];
	ans=0;
	dfs(); 
	cout<<ans<<'\n';
//	for(int i=n;i<=n*n;i++)cout<<tong[i]<<" ";
//	cout<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n<=6)solve1();
	}
	return 0;
}
/*
0 4
1 2
1
2 2
1 2
3 2
1 2 3
4 2
1 2 3 4

*/ 
