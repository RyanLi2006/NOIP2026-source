#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=l;i<=r;i++)
int gcd(int x,int y){return y?gcd(y,x%y):x;}
int a,b;
void upt(int&ans,int k){
	int tmp=(a+k-1)/k;
	if(tmp*k-(a-b)>=b){
		ans=min(ans,tmp*k*(tmp-(a-b)/k));
	}
	tmp=(b+k-1)/k;
	if((a-b)+tmp*k>=a){
		ans=min(ans,((a-b)/k+tmp)*k*tmp);
	}
}
void work(){
	cin>>a>>b;
	if(a<b)swap(a,b);
	int ans=a/gcd(a,b)*b;
	for(int i=1;i*i<=a-b;i++)if((a-b)%i==0){
		upt(ans,i),upt(ans,(a-b)/i);
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	int c,T;
	cin>>c>>T;
	while(T--)work();
	return 0;
}
