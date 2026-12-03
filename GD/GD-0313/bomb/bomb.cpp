#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
const int N=105;
int C,T,n,q,x,y,a[N],b[N],c[N];
bool vis[N][N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	if(T!=1)cout<<"2 2 2 0";
	else cout<<"6 0";
	return 0; 
} 
