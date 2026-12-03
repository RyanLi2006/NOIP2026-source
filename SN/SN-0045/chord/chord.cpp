//SN-0045 贾金璇 宝鸡中学 
#include <bits/stdc++.h>
using namespace std;

unsigned long long eg(unsigned long long a,unsigned long long b){
	return a*b/__gcd(a,b);
}

void check0(){
	unsigned long long a,b,d,ans=9223372036854775807ull;
	cin >> a >> b;
	if(a<b)swap(a,b);
	d=a-b;
	for(int i = 0;i<=2*d;++i){
		ans=min(ans,eg(a+i,b+i));
	}
	cout << ans << '\n';
}
void check1(){
	unsigned long long a,b;
	cin >> a >> b;
	cout << eg(a,b) << '\n';
}

void check2(){
	unsigned long long a,b,d,k;
	vector<long long> pri; 
	cin >> a >> b;
	if(a<b)swap(a,b);
	d=a-b;
	if(a%b==0) cout << a << '\n';
	else if(d<b) cout << eg(a,b) << '\n';
	else{
		//可整除数 
		for(int i = 1;i*i<=d;++i){
			if(d%i==0){
				pri.push_back(i);
				if(i*i!=d) pri.push_back(d/i);
			}
		}
		sort(pri.begin(),pri.end());
		//d>=b
		int n = upper_bound(pri.begin(),pri.end(),d/b)-pri.begin()-1;
		k=d/pri[n]-b;
		cout << eg(a+k,b+k) << '\n';
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >>c >>t;
	if(c<=9)for(int i = 0;i<t;++i) check0();
	if(10<=c&&c<=12)for(int i = 0;i<t;++i) check1();
	if(13<=c&&c<=15)for(int i = 0;i<t;++i) check0();
	else for(int i = 0;i<t;++i) check2();
	return 0;
}
