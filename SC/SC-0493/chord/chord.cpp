#include<bits/stdc++.h>
#define int long long
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,l,r) for(int i=l;i>=r;i--)
#define pb push_back
#define ull unsigned long long
using namespace std;
const int N=1e5+5;
int tid,t;
int a,b;
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	int sq=sqrt(b-a);
	int ans=a*b/__gcd(a,b);
	rep(i,1,sq){
		if((b-a)%i!=0)continue;
		if(a<=i){
			ans=min(ans,i*(b+i-a)/__gcd(i,b+i-a));
		}else{
			int l=(a+i-1)/i;
			l*=i;
			ans=min(ans,l*(b+l-a)/__gcd(l,b+l-a));
		}
		if(a<=(b-a)/i){
			int j=(b-a)/i;
			ans=min(ans,j*(b+j-a)/__gcd(j,b+j-a));
		}else{
			int j=(b-a)/i;
			int l=(a+j-1)/j;
			l*=j;
			ans=min(ans,l*(b+l-a)/__gcd(l,b+l-a));
		}
	}
	cout<<ans<<"\n";
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>tid>>t;
	while(t--)solve();
	return 0;
} 