#include<bits/stdc++.h>
using namespace std;
#define ll long long//暴力要打，性质要读 ---《信竞之歌》 
const int M=1;
int c,T;
ll a,b;
ll gcd(ll a,ll b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}

int main(){
	//freopen("chord.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		ll d=abs(a-b);
		ll g=gcd(a,b);
		if(g==min(a,b)){
			cout<<max(a,b)<<"\n";
			continue;
		}
		if(d<min(a,b)){
			ll tmp=min(a,b)/d+1;
			cout<<min(a*b/g,tmp*d*(tmp+1)*d/gcd(tmp*d,(tmp+1)*d))<<"\n";
		}
		else{
			ll tmp=d/g;
			ll tk=min(a,b)/g;
			ll t=tmp/tk;
			while(tmp%t!=0)t--;
			tk=tmp/t;
			cout<<g*(tk+tmp)<<"\n";
		}
	}
}