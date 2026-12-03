#include <bits/stdc++.h>
using namespace std;

#define ll long long
const int N=500005;
ll c,t,n,p;
ll a[N],x[N],y[N],b[N],r[N];
ll brute(){
	ll ans=0;
	for(int i=1;i<=p;i++){
		if(y[i]>r[n]){cout<<b[i];continue;}
		ll tm=r[i];
		while(tm>0){
			//ll *p=lower_bound(x+1,x+n+1,y[i]);
			break;
		}
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++){cin>>a[i];}
		brute();
	}
	return 0;
}
