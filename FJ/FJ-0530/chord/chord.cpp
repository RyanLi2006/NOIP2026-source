#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
const int M=1e9+10;

int a,b,c,ans,cntp,k,aa;
int prime[N];
bool is_prime[N];

int gcd(int x,int y){
	if(x<y)swap(x,y);
	while(y){
		x%=y;
		swap(x,y);
	}
	return x;
}

int lcm(int x,int y){
	return x/gcd(x,y)*y;
}

int f(int a,int x){
	int s,res=1;
	for(int i=1;i<=cntp;i++){
		s=1;
		while(x%prime[i]==0){
			x/=prime[i];
			if(a%s==0) s*=prime[i];
		}
		res*=s;
	}
	res*=x;
	return res;
}

void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(a<b)swap(a,b);
	c=a-b;
	if(c==1||b==1){
		cout<<a*b<<"\n";
		return;
	}
	ans=lcm(a,b);
	while(gcd(a,b)!=c){
		k=f(b,c);
		aa=(a/k+(a%k!=0))*k;
		b=b+(aa-a);
		a=aa;
		ans=min(ans,lcm(a,b));
	}
	cout<<ans<<"\n";
}

signed main(){
	for(int i=2;i<=N;i++){
		if(!is_prime[i]){
			prime[++cntp]=i;
			for(int j=2;j*i<=N;j++) is_prime[i*j]=1;
		}
	}
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios_base::sync_with_stdio(0),cin.tie(0);
	int T=1;
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
