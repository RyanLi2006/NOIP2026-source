#include<bits/stdc++.h>
#define ll unsigned long long
using namespace std;
const int N=1e6+5;
ll c,T,a,b,pi,ans;
ll pr[N],sum[N],cnt;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cnt=0;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}else if(b==a+1){
			cout<<a*b<<'\n';
			continue;
		}else if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		pi=b-a;
//		cerr<<pi<<endl;
		if(pi<a){
			ll gg=(pi-a%pi)%pi;
//			cout<<gg<<endl;
			a+=gg,b+=gg;
//			cout<<a<<' '<<b<<'\n';
			cout<<1ll*a*b/__gcd(a,b)<<'\n';
			continue;
		}else{
			for(ll i=1;i*i<=pi;i++){
				if(pi%i==0){
					pr[++cnt]=i;
					if(i*i!=pi) pr[++cnt]=pi/i;
				}
			}
			sort(pr+1,pr+cnt+1);
			for(int i=1;i<=cnt;i++){
				if(a<=pr[i]){
					ll gg=pr[i]-a;
					a+=gg,b+=gg;
					cout<<1ll*a*b/__gcd(a,b)<<'\n';
					goto A;
				}
			}
			A:continue;
		}
	}
	return 0;
}
