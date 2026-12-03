#include<bits/stdc++.h>
#define int long long
#define rep(i,s,t) for(int i=s;i<=t;i++)
#define rep1(i,s,t) for(int i=s;i<t;i++)
#define frep(i,s,t) for(int i=s;i>=t;i--)
#define set(ai,k) memset(ai,k,sizeof(ai))
#define pb push_back
using namespace std;
const int N=1e6+5;
int t,a,b,k,ans,c;
int gcd(int a,int b){
	if(b%a==0)return a;
	return gcd(b%a,a);
}
int lca(int a,int b){
	return a*b/gcd(a,b);
}
void gt(int x){
	int c,d;
	if(a%x!=0){
		c=b+x-(a%x);
		d=a+x-(a%x);
		ans=min(ans,lca(c,d));
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie();cout.tie();
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){cout<<a<<endl;continue;}
		k=b-a;
		ans=lca(a,b);
		for(int i=1;i*i<=k;i++){
			if(k%i==0){
				gt(i);gt(k/i);
			}
		}
		cout<<ans<<endl;
	}
}
