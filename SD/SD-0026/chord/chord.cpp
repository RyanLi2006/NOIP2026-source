//1
#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define pb push_back
#define ft first
#define sd second
using namespace std;
const int N=1e5+5,inf=1e18;
int n,a,b,t,c;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;continue;
		}int ans=inf;
		int w=a-b;if(w<0)w=-w,swap(a,b);
		for(int i=1;i<=sqrt(w);i++){
			if(w%i)continue;
			//令b+x为i的倍数
			int p=b/i;if(p*i<b)p++;
			p=p*i-b;//此时的p是x 
			ans=min(ans,(b+p)*(a+p)/i);
			int j=w/i;
			p=b/j;if(p*j<b)p++;
			p=p*j-b;//此时的p是x 
			ans=min(ans,(b+p)*(a+p)/j);
		}
		cout<<ans<<endl;
	}
	return 0;
}
//big#Surprise@26
