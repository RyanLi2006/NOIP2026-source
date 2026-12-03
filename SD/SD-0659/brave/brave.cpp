#include <bits/stdc++.h>

using namespace std;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	long long n,q,b,y,r;
	long long a[5000],m[5000];
	for(int i=0;i<t;i++){
		cin>>n>>q;
		for(int j=0;j<n;j++){
			cin>>a[j];
		}
		for(int j=0;j<n;j++){
			cin>>m[j];
		}
		for(int j=0;j<q;j++){
			cin>>b>>y>>r;
		}
	}
	return 0;
}
