#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e6,M=1e6;
int c,t;
int gcd(int a,int b){
	if(b==0) return a;
	else return gcd(b,a%b);
}
int lcm(int a,int b){
	return a/gcd(a,b)*b;
}
//int cnt=1;
//int x[110],y[110];
//int pr[M];
//map<int,bool> mp;
//void prime(int n){
//	pr[1]=1;
//	for(int i=2;i<=n;i++){
//		if(mp[i]) i+=0;
//		else pr[++cnt]=i;
//		for(int j=2;pr[j]*i<=n&&j<=cnt;j++){
//			mp[pr[j]*i]=1;
//			if(i%pr[j]==0) break;
//		}
//	}
//}
void solve1(){
	int a,b;
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a==b||b==1||a%b==0){
		cout<<a<<endl;
		return;
	}
	if(a-b==1){
		cout<<a*b<<endl;
		return;
	}
	int ans=1e18;
	for(int i=0;i<=a-b;i++){
		if((a+i)%(b+i)==0){
			cout<<a+i<<endl;
			return;
		}
		int k=lcm(a+i,b+i);
		ans=min(ans,k);
	}
	cout<<ans<<endl;
}
//int res[110];
//void solve2(){
//	for(int i=1;i<=t;i++){
//		if(res[i]){
//			cout<<res[i]<<endl;
//			continue;
//		}
//		int ans=1e18;
//		for(int j=0;j<=cnt;j++){
//			if((x[i]+pr[j])%(y[i]+pr[j])==0){
//				cout<<x[i]+pr[j]<<endl;
//				continue;
//			}
//			int k=lcm(x[i]+pr[j],y[i]+pr[j]);
//			ans=min(ans,k);
//		}
//		cout<<ans<<endl;
//	}
//}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
//	if(c<=15){
//		
//	}
	while(t--) solve1();
//	else{
//		int n=0;
//		for(int i=1;i<=t;i++){
//			cin>>x[i]>>y[i];
//			if(x[i]<y[i]) swap(x[i],y[i]);
//			if(x[i]==y[i]||y[i]==1||x[i]%y[i]==0){
//				res[i]=x[i];
//				continue;
//			} 
//			if(x[i]-y[i]==1){
//				res[i]=x[i]*y[i];
//				continue;
//			}
//			n=max(n,x[i]-y[i]);
//		}
//		n=min(n,N);
//		prime(n);
//		solve2();
//	}
	return 0;
}
