#include<bits/stdc++.h>
using namespace std;
const int N=4e5+10;
int c,t;
int a[N],b[N],u[N],v[N],w[N],r[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}for(int i=1;i<n;i++){
			cin>>u[i]>>v[i];
		}for(int i=1;i<=q;i++){
			cin>>w[j]>>r[j];
		}
		for(int i=1;i<=q;i++)cout<<min(a[i],b[i])<<' ';
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

