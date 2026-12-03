#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,c,t;
inline int gcd(int x,int y){
	return y==0?x:gcd(y,x%y);
}
inline vector<int>divisor(int x){
	vector<int>ans;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			ans.emplace_back(i);
			if(i*i!=x) ans.emplace_back(x/i);
		}
	}
	sort(ans.begin(),ans.end());
	return ans;
}
namespace sub1{
	inline void solve(){
		while(t--){
			cin>>a>>b;
			if(a>b) swap(a,b);
			int x=b-a;
			int ans=a*b/gcd(a,b);
			if(x==0){
				ans=a;
			}else if(a>x){//ans=i(i/x+1);
				if(a%x) a+=x-a%x;
				ans=min(ans,a*(a/x+1));
			}else if(a==x){//ans=2x;
				ans=2*x;
			}else{//ans=x+i;
				vector<int>div=divisor(x);
				int p=*lower_bound(div.begin(),div.end(),a);
				ans=min(ans,x+p);
//				for(int i=a+1;i<=a*b;i++){
//					//cout<<i<<'\n';
//					ans=min(ans,i*(i+x)/gcd(x,i));
//				}
			}
			cout<<ans<<'\n';
		}
	}
}
//namespace suba{
//	inline void solve(){
//		while(t--){
//			cin>>a>>b;
//			cout<<a*b<<'\n';
//		}
//	}
//}
//namespace subc{
//	inline void solve(){
//		while(t--){
//			cin>>a>>b;
//			if(a>b) swap(a,b);
//			int x=b-a;
//			cout<<2*x<<'\n';
//		}
//	}
//}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	sub1::solve();
	return 0;
}
