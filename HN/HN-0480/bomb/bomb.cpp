#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int w,r;
int n,q;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		
		for(int i = 1;i<=n;i++) cin>>w>>r;
		
		for(int i = 1;i<n;i++) cin>>w>>r;
		
		while(q--) cin>>w>>r;
	}
	cout<<"But one day , i will be chaimpion(";
	return 0;
}
/*考场无疑是有中文输入法的*/
