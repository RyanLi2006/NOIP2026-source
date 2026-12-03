#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p;
int a[500005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		int sum=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum+=a[i];
		}
		cout<<pow(2,sum)<<endl;
	}
	return 0;
}