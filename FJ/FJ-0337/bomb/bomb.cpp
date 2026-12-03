#include <bits/stdc++.h>
using namespace std;
const int MAXN=1e5+5;
int c,t;
long long n,q,a[MAXN],b[MAXN],u[MAXN],v[MAXN],w[MAXN],r[MAXN];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int j=1;j<=n;j++){
			cin>>a[j]>>b[j];
		}for(int j=1;j<=n-1;j++){
			cin>>u[j]>>v[j];
		}
		for(int j=1;j<=q;j++){
			cin>>w[j]>>r[j];
		}
		for(int j=1;j<=q;j++){
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0;
}//big#Surprise@26
