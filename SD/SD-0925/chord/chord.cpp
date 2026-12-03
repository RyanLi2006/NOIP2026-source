#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=50010;
ll n,m,c1,t,p[N],ss[N],q,np[N][3],a,b,mn=1e17;
ll suan(ll x){
	ll f=0,ans=0,ans1=0;
	if(a%x)f=1;
	ans=(a/x+f);
	
	f=0;
	if(b%x)f=1;
	ans1=(b/x+f);
//	cout<<ans1<<"\n";
	return ans*ans1/__gcd(ans,ans1)*x;
}
void sol(ll x,ll cnt,ll c){
	if(x<=cnt){
		ll k=1;//³Ë»ý 
		for(int i=0;i<=np[x][1];i++){
		//	if(k*c>mn)return;
			sol(x+1,cnt,k*c);
			k*=np[x][0];
		}
	}else{
		if(suan(c)<mn){
		//	cout<<c<<"\n";
			mn=suan(c);
		}//mn=min(mn,);
		return;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c1>>t;
	if(c1<=12){
		while(t--){
			ll a,b,y=0;
			cin>>a>>b;ll ans=a*b/__gcd(a,b);
			for(int i=1;i<=200100;i++){
				ll cnt=(a+i)*(b+i)/__gcd(a+i,b+i);
				ans=min(ans,cnt);
			}cout<<ans<<"\n";
		}
		return 0;
	}
	ss[1]=1;
	for(int i=2;i<=40010;i++){
		if(!ss[i]){
			p[++q]=i;
			for(int j=2*i;j<=40010;j+=i){
				ss[j]=1;
			}
		}
	}
	
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}if(a==1){
			cout<<b<<"\n";
			continue;
		}if(!(a%(b-a))&&!(b%(b-a))){
			cout<<suan(b-a)<<"\n";
			continue;
		}
		ll f=0;
		if(a%(b-a))f=1;
		mn=suan(b-a);
		
		ll ab=b-a,cnt=0,c=1;
		for(int i=1;p[i]*p[i]<=b-a;i++){
			if(!(ab%p[i])){
				c*=p[i];
				ab/=p[i];
			}if(!(ab%p[i])){
				np[++cnt][0]=p[i];
				np[cnt][1]=0;
				while(!(ab%p[i]))np[cnt][1]++,ab/=p[i];
			}
		}if(ab){
			if(cnt)c*=ab;
			else{
				ll f=0;
				if(a%(b-a))f=1;
				ll ans=(a/(b-a)+f);
				cout<<ans*(ans+1)*(b-a)<<"\n";
				continue;
			}
		}
		sol(1,cnt,c);
	//	cout<<"      "<<mn<<"\n"; 
	//	cout<<mn<<" "<<(b-a)<<"\n";
		cout<<mn<<"\n";
	//	cout<<"    "<<a*b/__gcd(a,b);
		//cout<<c<<"\n";
		//cout<<ans<<"\n";

	}
	
	
	return 0;
}
