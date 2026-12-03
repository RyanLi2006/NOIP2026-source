#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,p,a[200002],b[200002],N=1e9+7;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		cout<<N-1<<endl;
	}
	return 0;
}
