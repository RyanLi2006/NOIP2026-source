#include<bits/stdc++.h>
using namespace std;
int c,t,n,f,o;
long long cd=1e9+7;
long long p,a[5005],ans[5005],b[5005];

long long count(){
	long long num,m=1;
	for(int i=0;i<=f;i++){
		num+=m*b[i]%cd;
		m=m*p%cd;
	}
	ans[o++]=num;
	return num;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int q=1;q<=t;q++){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		} 
	}
	
	
	count();
	for(int i=1;i<=t;i++){
		cout<<ans[i]<<endl;
	}
	return 0;
} 
