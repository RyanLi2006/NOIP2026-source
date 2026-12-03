#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll anaxa,T,a,b,c;
ll gc(ll x,ll y){
	if(y==0) return x;
	return gc(y,x%y);
}
void sl(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	c=b-a;
	if(c==1) cout<<a*b<<"\n";
	else if(b%a==0) cout<<b<<"\n";
	else if(a<=c){
		ll t=c;
		for(ll i=2;i*i<=c;i++){
			if(c%i==0&&c/i>=a){
				if(a>i) t=c/i;
				else{t=i;break;}
			}
		}
		cout<<t-a+b<<"\n";
	}else{
		ll t=((a-1)/c+1)*c;
		b=t-a+b;
		cout<<b/gc(b,t)*t<<"\n";
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>anaxa>>T;
	while(T--) sl();
	return 0;
}
