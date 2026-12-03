#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll c,T,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a > b)swap(a,b);//a <= b
		if((b-a) == 1){
			cout<<a*b<<"\n";
			continue;
		}if(a == b){
			cout<<a<<"\n";
			continue;
		}
		ll c = b-a,qc = sqrt(c),t=c;
		if(c >= a){
			for(ll i = 1;i <= qc;i ++){
				if(c%i==0){
					if(i >= a)t = min(t,i);
					if((c/i) >= a)t = min(t,(c/i));
				}
			}
			cout<<b+(t-a)<<"\n";
		}else{//a > c
			while(t<a){
				t += c;
			}cout<<(t/c)*(t/c+1)*c<<"\n";
		}
	}
	return 0;
}
