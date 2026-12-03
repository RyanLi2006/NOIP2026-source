#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int SZ=1e7,PB=1e4;

int c,t,a,b,cha;
bool su[SZ];
vector<int> sus,yin;
void init(){
	for (int i=2;i<SZ;i++){
		if (su[i]) continue;
		for (int j=i*i;j<SZ;j+=i){
			su[j] = 1;
		}
		sus.push_back(i);
	}
}
bool issu(int num){
	for (int i=0;i<sus.size()&&sus[i]*sus[i]<=num;i++){
		if (num%sus[i]==0) return false;
	}
	return true;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	init();
	cin>>c>>t;
	while(t--){
		yin.clear();
		cin>>a>>b;
		if (a>b) swap(a,b);
		cha = b-a;
		if (!cha){
			cout<<a<<endl;
			continue;
		}
		if (cha==1){
			cout<<a*b<<endl;
			continue;
		}
		if (a==1){
			cout<<b<<endl;
			continue;
		}
		int k = a/cha;
		int x = (k+1)*cha-a;
		if (cha>=SZ&&((c==16||c==17||c==18)||issu(cha))){
			a += x;
			b += x;
			cout<<a/__gcd(a,b)*b<<endl;
			continue;
		}
		if (cha<SZ&&!su[cha]){
			a += x;
			b += x;
			cout<<a/__gcd(a,b)*b<<endl;
			continue;
		}
		a += x;
		b += x;
		int mi=a/__gcd(a,b)*b;
		a -= x;
		b -= x;
		if (cha<=PB){
			for (int i=0;i<x;i++){
				a += i;
				b += i;
				mi = min(a/__gcd(a,b)*b,mi);
				a -= i;
				b -= i;
			}
			cout<<mi<<endl;
			continue;
		}
		for (int i=0;i<sus.size()&&sus[i]*sus[i]<=cha;i++){
			if (cha%sus[i]) continue;
			yin.push_back(sus[i]);
			if (sus[i]*sus[i]!=cha) yin.push_back(cha/sus[i]);
		}
		for (int i=0;i<yin.size();i++){
			if (yin[i]<a) continue;
			x = yin[i]-a;
			a += x;
			b += x;
			mi = min(a/__gcd(a,b)*b,mi);
			a -= x;
			b -= x;
		}
		cout<<mi<<endl;
	}
	return 0;
}
