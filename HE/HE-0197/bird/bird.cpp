#include <bits/stdc++.h>
using namespace std;
int c,t;
int a[5005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		int sum=0;
		for(int i=0;i<n;i++) sum+=(1<<i);
		cout<<sum<<'\n';
	}
	return 0;
}
