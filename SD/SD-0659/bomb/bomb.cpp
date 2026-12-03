#include <bits/stdc++.h>

using namespace std;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	long long n,q;
	long long a[200000],b[200000],u[200000],v[200000];
	long long w[1000000],r[1000000];
	for(int i=0;i<t;i++){
		cin>>n>>q;
		for(int j=0;j<n;j++){
			cin>>a[j]>>b[j];
		}
		for(int j=0;j<n-1;j++){
			cin>>u[j]>>v[j];
		}
		for(int j=0;j<q;j++){
			cin>>w[j]>>r[j];
		}
	}
	return 0;
}
