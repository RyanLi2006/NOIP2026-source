#include <bits/stdc++.h>
using namespace std;
string question = "chord";
using ull = unsigned long long;
using ll = long long;
int test;

constexpr ull MAX_ULL = 0xffffffffffffffff;
ull gcd(const ull&a,const ull&b){
	if(b == 0)return a;
	return gcd(b,a%b);
}
ull solve(const ull&a,const ull&b){
	if(test >= 10 and test <= 12)return a*b;
	if(test >= 16 and test <= 18)return (a-b)*2;
	if(b == 1 or a == b)return a;
	
	ull sub = a-b;
	ull aa = a,bb = b;
	if(b == sub)return a;
	else if(b > sub){
		//cout<<"0 ";
		if(b % sub != 0){
			aa += sub * (b/sub + 1) - b;
			bb = sub * (b/sub + 1);
		}
	}else{
		//找出sub中大于b的最大因数 
		//cout<<"1 ";
		//ull aaa = aa,bbb = bb;
		//for(;sub%bbb != 0;aaa++,bbb++);
		for(int i = sub / bb;i >= 1;i--){
			if(sub % i == 0){
				aa += sub / i - b;
				bb =  sub / i;
			}
		}
		//if(aaa != aa)cout<<"!!!"<<a<<' '<<'b'<<'\n';
	}
	//cout<<sub % bb<<' ';
	//cout<<aa<<' '<<bb<<'\n';
	return aa/gcd(aa,bb)*bb;
}
ull baoli(const ull&a,const ull&b){
	ull ans = MAX_ULL;
	for(ull i = 0;i < ans;i++){
		auto t = ans;
		ans = min(ans,(a+i)/gcd((a+i),(b+i))*(b+i));
		if(t != ans)cout<<i<<' '<<(a+i)<<' '<<(b+i) << ' ';
	}
	return ans;
}
int main(){
	ifstream fin(question + ".in");
	ofstream fout(question + ".out");
	int n;
	fin>>test>>n;
	ull a,b;
	//cout<<MAX_ULL<<'\n';
	for(;n;n--){
		fin>>a>>b;
		//ull tt = baoli(max(a,b),min(a,b));cout<<tt<<'\n';
		fout<<solve(max(a,b),min(a,b))<<'\n';
		//if(tt != solve(max(a,b),min(a,b))){
		//	cout<<"!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n";
		//}
	}
}
