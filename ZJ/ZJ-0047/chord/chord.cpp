#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int C,T,ans;

inline int mgcd(int x,int y){
	int r=x%y;
	while(r) x=y,y=r,r=x%y;
	return y;
}

int stk[N],top;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		int d=a-b,r=b%d;
		ans=a*b/mgcd(a,b);top=0;
		for(int i=1;i*i<=d;++i){
			if(d%i==0){
				int x=(i-r%i)%i;
				ans=min(ans,(a+x)*(b+x)/i);
				if(i*i!=d) stk[++top]=d/i;
			}
		}
		while(top>0){
			int x=(stk[top]-r%stk[top])%stk[top];
			ans=min(ans,(a+x)*(b+x)/stk[top]);
			--top;
		}
		cout<<ans<<'\n';
	}
	return 0;
}