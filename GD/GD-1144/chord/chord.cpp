#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m;
int f(int k){
	int x=(n+k-(n-1)%k-1),y=(m+k-(m-1)%k-1);
	return x*y/__gcd(x,y);
}
void solve(){
	cin>>n>>m;
	if(n>m)swap(n,m);
	if(n==1||n==m)cout<<m<<"\n";
	else{
		int k=m-n,ans=1e18;
		for(int i=1;i*i<=k;i++){
			if(k%i==0){
				int j=k/i;
				ans=min(ans,min(f(i),f(j)));
			}
		}
		cout<<ans<<"\n";
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)solve(); 
}
