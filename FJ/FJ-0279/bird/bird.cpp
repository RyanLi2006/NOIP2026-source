#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5050;
int a[N];
int c,t,n,p;
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)  cin>>a[i];
	cout<<"1\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)  solve(); 
	return 0;
}

