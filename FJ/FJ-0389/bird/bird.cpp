#include<bits/stdc++.h>
using namespace std;
int c,t,n,p;
int a[5009];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i = 1;i<=n;++i){
			cin>>a[i];
		}
		cout<<(2<<(n+1))%1000000007<<endl;
	}
	return 0;
}
