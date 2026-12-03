#include<iostream>
#define int long long
using namespace std;
int a[200005],b[200005];
int main(){
	int c,t;
	cin>>c>>t;
	while(t--){
		int n;
		cin>>n;
		for(int i=1;i<=n;++i)cin>>a[i]>>b[i];
		for(int i=1;i<n;++i)cin>>c>>c;
		while(q--){
			int w,ans=0;
			cin>>w>>c;
			for(int i=1;i<=n-w;++i)ans+=a[i];
			cout<<ans<<" ";
		}
		cout<<'\n';
	}
}