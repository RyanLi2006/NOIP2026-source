#include<bits/stdc++.h>
using namespace std;

#define int long long

const int N=5e5+7;

int n,q;
int a[N],x[N];
int suma[N],sumx[N];

void dsf(int b,int y,int rest){
	int b=0;
	for(int j=30;j>=0;j--){
		
	}
}

void solve(){
	cin >> n>> q;
	for(int i=1;i<=n;i++){
		cin >>a[i];
		suma[i]=suma[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
		sumx[i]=sumx[i-1]+x[i];
	}
	for(int i=1;i<=n;i++){
		st1[i][0]=a[i+1]-a[i];
	}
	for(int i=1;i<=n;i++){
		st2[i][0]=a[i-1]-a[i];
	}
	for(int j=0;j<31;j++){
		for(int i=1;i+(1<<j)<=n;i++){
			st1[i][j]=max(st1[i][j-1]+st1[i+(1<<(j-1))][j-1]);
		}
	}
	for(int j=0;j<31;j++){
		for(int i=(1<<j)+1;i<=n;i++){
			st2[i][j]=max(st2[i][j-1]+st2[i-(1<<(j-1))][j-1]);
		}
	}
	for(int t=1;t<=q;t++){
		int b,y,rest;
		cin >> b>>y>>rest;
		dfs(b,y,rest);
	}
	cout<<'\n';
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin >> c >>T;
	while(T--){
		solve();
	}
}