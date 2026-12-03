#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,p,a[N];
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(p==1)return cout<<1<<"\n",void(0);
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)solve(); 
	return 0;
}//0pts
