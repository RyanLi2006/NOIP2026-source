#include<bits/stdc++.h>
using namespace std;
const int N=5e3+20,M=1e9+7;
int c,t,n,p,a[N],b[N];
long long anss;
long long quickpow(int x,int q){
	long long ans=1,num=x;
	while(q){
		if(q&1){
			ans=ans*num%M;
		}
		q>>=1;
		num=num*num%M;
	}
	return ans;
}
void change(){
	long long sum=0;
	for(int i=1;i<=n;i++){
		sum+=b[i];
	}
	anss=(anss+quickpow(p,sum))%M;
}
void dfs(int pos){
	if(pos==n+1){
		change();
		return;
	}
	if(a[pos]==0){
		b[pos]=0;
		dfs(pos+1);	
	}
	for(int i=1;i<=n;i++){
		b[pos]=i;
		dfs(pos+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		anss=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<anss<<endl;
	}
}