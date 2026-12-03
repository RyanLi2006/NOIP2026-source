#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a[1000001];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		int n,p;
		cin>>n>>p;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		int num=0;
		for(int i=1;i<=n;i++){
			num+=pow(p,n);
		}
		cout<<num<<endl;
	}
	
	
	return 0;
}
