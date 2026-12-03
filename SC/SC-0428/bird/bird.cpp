#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		int sum=0;
		for(int i=0;i<n;i++){
			sum+=n*n;
		}
		cout<<sum/2<<"\n";
	}
	return 0;
}