#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 1e9+7;
#define rep(i,a,b) for(int i = a;i <= b;++i)
#define per(i,a,b) for(int i = b;i >= a;--i)
inline ll read(){
	ll x = 0,f = 1;
	char c = getchar();
	while((c < '0' || c > '9') && c != '-')c = getchar();
	if(c == '-')f = -1,c = getchar();
	while('0' <= c && c <= '9')x = x * 10 + c - 48,c = getchar();
	return x * f; 
} 
ll Te,_,a,b,yz[50005],cnt;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	Te = read(),_ = read();
	while(_--){
		a = read(),b = read();
		if(a == b){
			cout << b << endl;
			continue;
		}
		if(a > b)swap(a,b);
		ll dis = b - a;
		cnt = 0;
		rep(i,1,(ll)sqrt(dis) + 1){
			if(i * i > dis)break;
			if(dis % i == 0)yz[++cnt] = i;
		}
		if(yz[cnt] * yz[cnt] == dis)cnt = cnt * 2 - 1;
		else cnt = cnt * 2;
		rep(i,(cnt + 1) / 2 + 1,cnt)yz[i] = dis / yz[cnt - i + 1];
		if(b >= 2 * a){
			ll pos = lower_bound(yz + 1,yz + cnt + 1,a) - yz;
			cout << b + yz[pos] - a << endl;
		} 
		else{
			if(a % dis != 0)b += dis - a % dis,a += dis - a % dis;
			cout << a * b / dis << endl;
		}
	} 
	return 0;
}
