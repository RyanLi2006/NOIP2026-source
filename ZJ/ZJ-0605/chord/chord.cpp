#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define y1 y_1
#define pb push_back
#define pii pair<int,int>
#define f1 first
#define s2 second
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(abs(a-b)==1){
			cout<<a*b<<'\n';
			continue;
		}//A 15pts
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a==1){
			cout<<b<<'\n';
			continue;
		}
		if(b==1){
			cout<<a<<'\n';
			continue;
		}
		if(a<=1000&&b<=1000){
			int n=a*b,ans=1e18;
			for(int i=0;i<=n;i++){
				int na=a+i,nb=b+i;
				int g=__gcd(na,nb);
				ans=min(ans,na*nb/g);
			}
			cout<<ans<<'\n';
			continue;
		}//1-9 45pts
		if(abs(a-b)<=10000){
			int n=abs(a-b),ans=1e18;
			for(int i=0;i<=n;i++){
				int na=a+i,nb=b+i;
				int g=__gcd(na,nb);
				ans=min(ans,na*nb/g);
			}
			cout<<ans<<'\n';
			continue;
		}//B 15pts
		if(C>=16&&C<=18){
			int u=abs(a-b);
			if(b>a) swap(a,b);
			if(a%u!=0) a/=u,a++,a*=u;
			b=a-u;
//			cout<<a<<" "<<b<<'\n';
			int g=__gcd(a,b);
//			cout<<g<<'\n';
			int ans=1e18;
			ans=min(ans,a*b/g);
			cout<<ans<<'\n';
			continue;
		}//C 15pts
		int u=abs(a-b),cnt=0;
		while(true){
			int ga=a%10,gb=b%10;
			if(ga==gb) cnt++,a/=10,b/=10;
			else break;
		}
//		cout<<a<<" "<<b<<'\n'; 
		int ans=1e18;
		a++,b++;
		int g=__gcd(a,b);
		ans=min(ans,a*b/g);
//		cout<<ans<<'\n';
		a--,b--;
		if(b>a) swap(a,b);
		u=abs(a-b);
		if(a%u!=0) a/=u,a++,a*=u;
		b=a-u;
//		cout<<a<<" "<<b<<'\n';
		g=__gcd(a,b);
		ans=min(ans,a*b/g);
		cout<<ans;
		while(cnt!=0) cnt--,cout<<0; 
		cout<<'\n';
	}
	return 0;
}
