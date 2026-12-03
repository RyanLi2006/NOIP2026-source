#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll T,c,C;
ll a,b;
ll ans=LONG_LONG_MAX;
void dfs(int x){
	for(int i=1;i<=sqrt(x);i++){
		if(x%i==0){
			int t1=i;
			int t2=x/i;
			ans=min((C+C/t1*(a*t1/C+1))*(a*t1/C+1),ans);
			ans=min((C+C/t2*(a*t2/C+1))*(a*t2/C+1),ans);
		}
	}
}

ll gcd(ll x,ll y){
	if(x<y)swap(x,y);
	if(x%y==0)return y;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		ans=LONG_LONG_MAX;
		cin>>a>>b;
		if(a>b)swap(a,b);
		C=b-a;
		dfs(C);
		cout<<min(ans,a*b/gcd(a,b))<<endl;
	}
	return 0;
}
