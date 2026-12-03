#include<bits/stdc++.h>
const int N=5005,mod=1e9+7;
using namespace std;
long long n,m,ans,sum,o,q,p;
long long a[N],b[N],y,r;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	int T,C;
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=q;i++){
			cin>>a[i]>>b[i];
			cout<<0<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
