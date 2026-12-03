#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=6e5+5;
int c,T,n,p,a[maxn];
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans=ans*a;
		a*=a,b>>=1;
	}
	return ans;
}
void solve(){
	cin>>n>>p;
	int sum=0;
	for(int i=1;i<=n;i++)cin>>a[i],sum+=a[i];
	cout<<ksm(p,sum)<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
