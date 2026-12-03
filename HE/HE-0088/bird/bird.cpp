#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		int a[n+5];
		for(int i=1;i<=n;i++){
			cin>>a[i]; 
		}
		cout<<(long long)pow(p,n)%1000000007<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
