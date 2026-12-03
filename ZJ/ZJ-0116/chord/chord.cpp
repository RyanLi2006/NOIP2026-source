#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
int a,b;
int gcd(int x,int y){
	if(x%y==0)return y;
	return gcd(y,x%y);
}
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	int ans=a*b/gcd(b,a);
	int t=b-a;
	if(a>b/2){
		for(int i=1;i<=sqrt(t);i++){
			if(t%i!=0)continue;
			int k=a/i;
			int anss=(k+1)*i*(k+2);
			if(anss>0)ans=min(anss,ans);
			k=a/(t/i);
			anss=(k+1)*(t/i)*(k+2);
			if(anss>0)ans=min(anss,ans);
		}cout<<ans<<endl;
		return;
	}
	for(int i=1;i<=sqrt(t);i++){
		if(t%i!=0)continue;
		int x=t/i;
		if(x<a)continue;
		int y=b+x-a;
		ans=min(ans,y);
		x=i;
		if(x<a)continue;
		y=b+x-a;
		ans=min(ans,y);
	}cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
