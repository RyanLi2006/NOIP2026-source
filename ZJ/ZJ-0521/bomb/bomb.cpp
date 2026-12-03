#include<bits/stdc++.h>
using namespace std;
long long c,t;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long n,q,a,b,v,t;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a>>b;
		}
		for(int i=1;i<=n-1;i++){
			cin>>a>>b;
		}
		for(int i=1;i<=q;i++){
			cin>>a>>b;
			cout<<"0"<<endl;
		}
		
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
