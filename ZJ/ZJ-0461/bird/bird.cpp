#include<bits/stdc++.h>
using namespace std;
long long n,m,a[500050],x[500050],b,y,r;
bool vis[500050];

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		cout<<pow(a[1],m)<<endl;
	}
}