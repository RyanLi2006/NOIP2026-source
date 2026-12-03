#include<bits/stdc++.h>
using namespace std;
int a[5010];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		long long n,p;
		cin>>n>>p;
		for(int j=1;j<=n;j++){
			cin>>a[j];
		}
	}
	return 0;
}
