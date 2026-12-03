#include<bits/stdc++.h>
#define ll long long
#define m_p make_pair
#define pb push_back
#define fi first
#define se second
#define N 100010
#define pii pair<int,int>
using namespace std;
const ll inf=1e18;
ll read(){
	ll ans=0,f=1;
	char c=getchar();
	if(c=='-'){
		f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ans=ans*10+c-'0';
		c=getchar();
	}
	return ans*f;
}
int C,T,flag;
ll a,b,d,ans;
void solve(){
	a=read(),b=read();
	ans=a*b;
	if(a==b){
		printf("%lld\n",a);
		return;
	}if(b>a){
		swap(a,b);
	}
	d=a-b;
	if(d==1){
	//	printf("%lld %lld---------",b,a);
		printf("%lld\n",ans);
		return;
	}
	if(b%d==0){
	//	printf("%lld %lld--------",b,a);
		printf("%lld\n",ans/d);
		return;
	}
	flag=0;
	for(ll i=2;i*i<=d;i++){
		if(d%i==0){
			flag=1;
			break;
		}
	}
	if(b>d){
		for(ll i=b;i;i++){
			if(i%d==0){
	//			printf("%lld %lld------",i,i+d);
				ans=d*(i/d)*(i/d+1);
				break;
			}
		}
		printf("%lld\n",ans);
		return;
	}
	if(!flag){
		if(b<=d){
			ans=min(ans,d*2);
	//		printf("%lld %lld-------",d,d*2);
		}
	}else{
		for(ll i=b;i<=d;i++){
			if(d%i==0){
				ans=i+d;
	//			printf("%lld %lld--------",i,i+d);
				break;
			}
		}	
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	C=read(),T=read();
	while(T--){
		solve();
	}
	return 0;
}
//900000001 999999991
//9:26 maybe AC T1,I don't sure about it