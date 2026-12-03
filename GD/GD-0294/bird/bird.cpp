#include <iostream>
#include <stdio.h>
#include <unordered_map>
using namespace std;
#define int long long
const int MOD=1000000007;

int n,p;
int a[5050];
int c;

int qpow(int r,int s){
	if(s==0)return 1;
	int tmp=qpow(r,s/2);
	tmp=tmp*tmp%MOD;
	if(s%2==1){
		tmp=tmp*r%MOD;
	}
	return tmp;
}

int ans=0;
unordered_map<int,bool> vis;

void dfs(){
	int idx=0;
	for(int i=1;i<=n;i++){
		idx=idx*16+a[i];
	}
	if(vis.find(idx)!=vis.end())return;
	vis[idx]=true;
	int sum=0;
	for(int i=1;i<=n;i++){
		sum+=a[i];
	}
	ans+=qpow(p,sum);
	ans%=MOD;
	int aa[10];
	for(int i=1;i<=n;i++){
		aa[i]=a[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=i;j>=1;j--){
			a[j]=i;
			dfs();
		}
		for(int j=i;j>=1;j--){
			a[j]=aa[j];
		}
		a[i]=i;
		for(int j=i+1;j<=n;j++){
			a[j]=i;
			dfs();
		}
		for(int j=i;j<=n;j++){
			a[j]=aa[j];
		}
	}
}

void do_it(){
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	vis.clear();
	dfs();
	cout<<ans<<endl;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int t;
	cin>>c>>t;
	while(t--){
		do_it();
	} 
	return 0;
}
