#include<bits/stdc++.h>
using ll=long long;
using namespace std;

ll C,T;

ll a,b;

void read(){
	cin >> a >> b;
}
void De_read(){
	cout << "\n" << "The a and b :" << "\n";
	cout << a << " " << b << "\n";
	return;
}

ll ans,gap,ax,bx,max_gcd;
void work_ans(){
	if(a == b){
		ans=a;
		return;
	}
	//ll g=_gcd(a,b);
	if(a > b) swap(a,b);
	gap = b-a;
	if(gap > a){
		for(ll i=a;i<=gap;++i){
			if(gap % i == 0){
				ax = i;
				break;
			}
		}
		bx = b + (ax - a);
	}else{
		bx = gap * (b/gap + (b%gap == 0 ? 0:1));
		ax = a + (bx - b);
	}
	
	max_gcd =__gcd(ax,bx);
	ans = ax / max_gcd * bx; 
	return;
}

void write(){
	cout << ans << "\n";
}

void work_main(){
	cin >> C >> T;
	while(T--){
		read();//De_read();
		work_ans();
		write(); 
	}
}

int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	work_main();
	
	return 0; 
}