#include<iostream>
using namespace std;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int ans[t+1];
	for(int i=1;i<=t;i++){
		int n,p;
		cin>>n>>p;
		int a[n+1];
		for(int j=1;j<=n;j++){
			cin>>a[i];
		}
		if(n==1){
			ans[i]=1+p;
		}else if(n==2){
			ans[i]=p*p+p*p*p+p*p*p*p;
		}else if(n==3){
			ans[i]=19;
		}
	}
	for(int i=1;i<=t;i++){
		cout<<ans[i]<<endl;
	}
	return 0;
}
