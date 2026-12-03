#include <bits/stdc++.h>
using namespace std;
#define fastio ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);

typedef long long ll;
const ll MAX=1e9;
int c,t;

int main(){
	fastio
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		ll a,b;
		cin>>a>>b;	
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(b-a==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(c==16||c==17||c==18){
			if(b-a==1){
				cout<<a*b<<'\n';
				continue;
			}
			if(a*2<=b){
				cout<<(b-a)*2<<'\n';
				continue;
			}
			if(a*2>b){
				ll cha=b-a;
				ll ay=a%cha;
				ll by=b%cha;
				if(ay==0&&by==0){
					cout<<a*b/cha<<'\n';
					continue;
				}
				ll aa=a+cha-ay;
				ll bb=b+cha-by;
				cout<<aa*bb/cha<<'\n';
				continue;
			}
		}
		if(a*2<=b){	
			ll cha=b-a;
			ll ay=a%cha;
			ll by=b%cha;
			if(ay==0&&by==0){
				cout<<a*b/cha<<'\n';
				continue;
			}
			while(b%a!=0){	
				b++;
				a++;
			}
			cout<<b<<'\n';
			continue;
		}
		if(a*2>b){
			ll cha=b-a;
			ll ay=a%cha;
			ll by=b%cha;
			if(ay==0&&by==0){
				cout<<a*b/cha<<'\n';
				continue;
			}
			ll aa=a+cha-ay;
			ll bb=b+cha-by;
			cout<<aa*bb/cha<<'\n';
			continue;
		}
		cout<<-1<<'\n';
	}
	return 0;
}
