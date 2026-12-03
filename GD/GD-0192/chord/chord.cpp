#include<bits/stdc++.h>
using namespace std;
#define int long long 
int inf=1e18+5;
int t,a,b;

int gcd(int x,int y){
	if(x>y)swap(x,y);
	if(y%x==0)return x;
	else return gcd(y%x,x);
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b)swap(a,b);
		int cha=b-a;
		if(cha==1){
			cout<<a*b<<'\n';
			continue;
		}

		int minn=a*b/gcd(a,b);
		int minp=a*b/gcd(a,b);//gai
		int ta=a-a%cha+cha,tb=b-b%cha+cha;
		for(int i=0;i<=1e3;i++){
			int tmp=(a+i)*(b+i)/gcd(a+i,b+i);
			if(tmp<minn){
				minn=tmp;
			}
		}
		if(a<=1000&&b<=1000){
			cout<<minn<<'\n';
			continue;
		}
		for(int i=1;i*i<=cha;i++){
			if(cha%i!=0)continue;
			if(a%i!=0){
				ta=a-a%i+i,tb=b-b%i+i;
				minp=min(minp,ta*tb/gcd(ta,tb));
			}
			if(a%(cha/i)!=0){
				int ti=cha/i;
				ta=a-a%ti+ti,tb=b-b%ti+ti;
				minp=min(minp,ta*tb/gcd(ta,tb));
			}
		}
		cout<<minp<<'\n';
	}
	return 0;
}
