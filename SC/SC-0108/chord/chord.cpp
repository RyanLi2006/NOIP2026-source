#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b){return b?gcd(b,a%b):a;}
int a,b,ans;
void MAIN(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b)return cout<<a<<"\n",void();
	ans=a*b/gcd(a,b);
	int t=b-a;
	if(a<=t){
		for(int i=1;i*i<=t;i++){
			if(t%i==0){
				if(a<=i)ans=min(ans,t+i);
				if(a<=t/i)ans=min(ans,t+t/i);
			}
		}
	}else{
		int ta=((a-1)/t+1)*t;
		int tb=b+ta-a;
		ans=min((__int128)ans,(__int128)ta*tb/gcd(ta,tb));
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T;cin>>T>>T;while(T--)MAIN();
	return 0;
} 