#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
bool prime(int a){
	if(a<=1) return 0;
	for(int i=2;i*i<=a;i++){
		if(a%i==0) return 0;
	}
	return 1;
}
int gcd(int a,int b){
	if(b==0) return a;
	else gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w".stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		int a,b,ans=LONG_LONG_MAX;
		cin>>a>>b;
		int c=a,d=b;
		a=min(c,d),b=max(c,d);
		int cha=b-a;
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		} 
		if(cha==0) cout<<a<<'\n';
		else if(cha==1) cout<<a*b<<'\n';
		else{
			for(int i=1;i*i<=cha;i++){
				if(cha%i==0){
					int x1=0,x2=0;
					int t1=a%i,t2=(a%(cha/i));
					if(t1!=0) x1=i-t1;
					int c=a+x1,d=b+x1;
					int cur1=c/gcd(c,d)*d;
					ans=min(ans,cur1);
					if(t2!=0) x2=cha/i-t2;
					int e=a+x2,f=b+x2;
					int cur2=e/gcd(e,f)*f;
					ans=min(ans,cur2);
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
} 
