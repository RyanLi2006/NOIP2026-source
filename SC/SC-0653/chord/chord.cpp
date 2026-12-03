#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
using namespace std;
const int N=1e5+5;
int cnt[100005];
int f(int a,int b){
	return a*b/__gcd(a,b);
}
bool zhishu(int x){
	if(x==2)return 1;
	if(x==0||x==1)return 0;
	for(int i=2;i<=sqrt(x);i++){
		if(x%i==0)return 0;
	}
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		int c=b-a,ans=1e9;
		if(zhishu(c)){
			if(a<=c)a=c,b=c+c;
			else {
				int l=1,r=2e9/c,mid,ans=1e18;
				while(l<=r){
					mid=l+(r-l)/2;
					if(mid*c-a>=0){
						ans=min(ans,mid);
						r=mid-1;
					} l=mid+1;
				}
				a=c*ans,b=c*ans+c;
			}
			cout<<f(a,b)<<'\n';
		} else if(c<=1)cout<<f(a,b)<<'\n';
		else{
			int aa=a,bb=b;
			ans=min(ans,f(aa,bb));
			while(aa<=a+1000000){
				aa++;
				bb++;
				ans=min(ans,f(aa,bb));
			}
			cout<<ans<<'\n';
		}
//		else {
//			if()
//			while(__gcd(a,c)==1){
//				a++;
//				b++;
//			}
//			if(c==9)cout<<a<<' '<<b<<'\n';
//			cout<<f(a,b)<<'\n';
//		}
	}
	return 0;
}