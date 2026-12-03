//code by litangzheng
//guanzhu luogu litangzheng xie xie miao
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=0x3f3f3f3f3f3f3f3f;
int T,a,b,c,ans,ccc;
inline void solve(int x){
	int gunmu=(b+x-1)/x;
	int newb=gunmu*x;
	ans=min(ans,newb/x*(newb+c));
	//cout<<a<<" "<<b<<" "<<c<<" "<<x<<" "<<newb/x*newb+newb<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//system("fc chord.out chord6.ans");
	cin>>ccc>>T;while(T--){
		cin>>a>>b;if(a<b) swap(a,b);
		c=a-b;ans=INF;
		if(c==0){cout<<a<<"\n";continue;}
		for(int i=1;i<=sqrt(c);i++){
			if(i*i==c) solve(i);
			else if(c%i==0){solve(i);solve(c/i);}
		}
		cout<<ans<<"\n";
	}
}
