#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll c,t,a,b,x,gd,res,ch,flag,fa,fans;
ll gcd(ll ka,ll kb){
	return ka%kb==0?kb:gcd(kb,ka%kb);
}
void solve(){
	cin >> a >> b;
	if(a<b){
		ch=b,b=a,a=ch;
	}
	gd=gcd(a,b);
	res=a*b/gd;
	ch=a-b;
	
	for(int i=1;i*i<=ch;i++){
		if(ch%i==0){
			flag=i;
			fa=a%flag;
			if(fa){
				fa=flag-fa;
			}
			fans=(a+fa)*(b+fa)/flag;
			res=min(res,fans);
			//cout << res << " " << flag<< endl;
				
			flag=ch/i;
			fa=a%flag;
			if(fa){
				fa=flag-fa;
			}
			fans=(a+fa)*(b+fa)/flag;
			res=min(res,fans);
			//cout << res << " " << flag<< endl;
		}
	}
	cout << res << "\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
}
