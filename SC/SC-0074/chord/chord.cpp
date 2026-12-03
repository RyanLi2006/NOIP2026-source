#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5,inf=1e18;
int mi(int h,int a,int b){
	int x=((a-1)/h+1)*h,y=((b-1)/h+1)*h;
	return x*y/gcd(x,y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	
	cin.tie(0)->sync_with_stdio(0);
	int cid,T;cin>>cid>>T;
	while(T--){
		int a,b;cin>>a>>b;
		if(a==b){cout<<a<<"\n";continue;}
		if(a>b)swap(a,b);
		int h=b-a,ans=inf;
		for(int i=1;i*i<=h;i++){
			if(h%i==0){
				int x=mi(i,a,b);
				int y=mi(h/i,a,b);
				if(x<ans)ans=x;
				if(y<ans)ans=y;
			}
		}
		cout<<ans<<"\n";
	}
}