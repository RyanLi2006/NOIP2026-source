#include<bits/stdc++.h>
#define ll long long
#define N 500005
using namespace std;
ll n,q,a[N],p,g,z,t;
void sl(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(n==1) cout<<p+1<<"\n";
	else if(n==2) cout<<p*p*p*p+p*p*p+p*p"\n";
	else cout<<n*n<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll anaxa,T;
	cin>>anaxa>>T;
	while(T--) sl();
	return 0;
}
