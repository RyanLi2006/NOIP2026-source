#include<bits/stdc++.h>
using namespace std;
const int N=1e9+7;
int a[5005];
long long ch(long long a,long long b){
	long long ans=1;
	while(b--){
		ans*=a;
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++)	a[i]=0;
		for(int i=1;i<=n;i++)	cin>>a[i];
		
	}




	return 0;
}
