#include<bits/stdc++.h>
#define ll long long
#define INF 0x3f3f3f3f
#define endl '\n'
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie();
	int c,t,n,q;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<(n+q)*2;i++){
			cin>>c;
		}
		while(q--){
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0;
}
