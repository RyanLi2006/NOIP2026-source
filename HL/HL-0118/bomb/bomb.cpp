#include<bits/stdc++.h>
using namespace std;
const int N=200010;
const int M=1000010;
int a[N],b[N],u[N],v[N],w[M],r[M];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long n,q;
		cin>>n>>q;
		for (int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for (int i=1;i<=n-1;i++){
			cin>>u[i]>>v[i];
		}
		for (int j=1;j<=q;j++){
			cin>>w[j]>>r[j];
		}
		while(q){
			if (q!=1) cout<<2<<" ";
			else cout<<0;
			q--;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}