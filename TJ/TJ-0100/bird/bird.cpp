#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,minn,a[5005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			minn=min(minn,a[i]);
		}
		if(minn==0) minn=1;
		if(p==1){
			cout<<(n-minn)*n%1000000007<<endl;
		}
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
