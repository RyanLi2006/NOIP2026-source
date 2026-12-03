#include<bits/stdc++.h>
using namespace std;
long long cc,T,n,m,a[5005],as,ct[100];
unordered_map<int,int>mp;
const int M=1e9+7;
inline long long pw(long long x,int y){
	long long ss=1;
	while(y){
		if(y&1) ss=ss*x%M;
		x=x*x%M,y>>=1;
	}
	return ss;
}
inline void dfs(){
	int h=0;
	for(int i=1;i<=n;i++) h=h*(n+3)+a[i];
	if(!mp.count(h)){
		int s=0;
		mp[h]=1;
		for(int i=1;i<=n;i++) s+=a[i];
		as=(as+pw(m,s))%M;
	}else return;
	int b[n+5];
	for(int x=1;x<=n;x++){
		for(int l=1;l<=x;l++){
			for(int i=l;i<=n;i++) b[i]=a[i];
			for(int i=l;i<x;i++) a[i]=x;
			for(int r=x;r<=n;r++){
				a[r]=x;
				dfs();
			}
			for(int i=l;i<=n;i++) a[i]=b[i];
		}
	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>cc>>T;
	while(T--){
		cin>>n>>m,mp.clear(),as=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n<=6){
			dfs();
			cout<<as<<'\n';
			continue;
		}else{
			for(int i=1;i<=n;i++) as+=a[i];
			cout<<as*n%M<<'\n';
		}
	}
	return 0;
}
