#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
int c,T,xx,yy,a,b,k,mn;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	cin>>c>>T;
	while(T--){
		int x,y,ans=0;
		cin>>x>>y;
		ans=x/__gcd(x,y)*y;
		if(x>y) swap(x,y);
		int num=y-x;
		for(int i=1;i*i<=num;i++){
			if(num%i==0){
				a=i,b=num/i;
				k=a-(x%a);
				xx=x+k,yy=y+k;
				mn=xx/__gcd(xx,yy)*yy;
				if(mn<ans) ans=mn;
				k=b-(x%b);
				xx=x+k,yy=y+k;
				mn=xx/__gcd(xx,yy)*yy;
				if(mn<ans) ans=mn;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
