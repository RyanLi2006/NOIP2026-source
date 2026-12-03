#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
const int inf=0x3f3f3f3f,INF=0x3f3f3f3f3f3f3f3f;
const int tianyiblue=0x66ccff;
using namespace std;
inline int lcm(int x,int y){return x/__gcd(x,y)*y;}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int cid,t;cin>>cid>>t;
	while(t--){
		int x,y,dlt,ans;cin>>x>>y;
		if(x==y)cout<<x<<'\n';
		else{
			if(x>y)swap(x,y);
			dlt=y-x,ans=lcm(x,y);
			for(int i=1;i<=dlt/i;++i){
				int k=(x+i-1)/i;
				ans=min(ans,lcm(k*i,k*i+y-x));
				k=(x+(dlt/i)-1)/(dlt/i);
				ans=min(ans,lcm(k*(dlt/i),k*(dlt/i)+y-x));
			}cout<<ans<<'\n';
		}
	}
	return 0;
}
