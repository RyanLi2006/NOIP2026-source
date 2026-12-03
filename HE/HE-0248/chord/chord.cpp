#include<bits/stdc++.h>
using namespace std;

constexpr long long MAX_N = 1e9+10;
constexpr long long MAX_N_2 = 5e8;

int c,t;
long long a,b;
bool is_fzs[MAX_N];
vector<long long> nums;//ÖÊÊý

void dfs(int now){
//    cerr<<now<<endl;
    if (now >MAX_N)
        return;
	is_fzs[now]=1;
	if (now>=MAX_N_2){
		return;
	}
	for (auto x : nums){
		dfs(now*x);
	}
}

void init(){
	int lst_num = 2;
	nums.push_back(2);
	dfs(4);
	
	nums.push_back(3);
	nums.push_back(5);
	nums.push_back(7);
	nums.push_back(11);
	nums.push_back(13);
	nums.push_back(17);
	nums.push_back(19);
	nums.push_back(23);
	nums.push_back(27);
	nums.push_back(29);
	for (long long i = lst_num+1;i < b;i++){
		if(!is_fzs[i]){
			lst_num = i;
			nums.push_back(lst_num);
//			cerr<<lst_num<<endl;
			dfs(lst_num);
		}
	}
}

long long gbs(long long a_, long long b_){
	long long gys = 1;
	for (auto ys : nums){
		if (!(!(a_%ys) && !(b_%ys))){
			continue;
		}
		while (!(a_%ys) && !(b_%ys)){
			gys *= ys;
			a_/=ys;
			b_/=ys;
		}

	}
//	cerr<<"gys "<<gys<<endl;
	return (a_/gys)*b_;
}

long long gysq(long long a_, long long b_){
	long long gys = 1;
	for (auto ys : nums){
		if (!(!(a_%ys) && !(b_%ys))){
			continue;
		}
		while (!(a_%ys) && !(b_%ys)){
			gys *= ys;
			a_/=ys;
			b_/=ys;
		}
	return gys;
	}
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
//cerr<<111<<endl;
	init();
//	cerr<<222<<endl;
//	for (auto s : nums){
//		cerr<<s<<' ';
//	}
	cin>>c>>t;
	while (t--){
		cerr<<t;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(!(b%a)){
//			cerr<<"a%b=0 "<<endl;
			cout<<b<<endl;
			continue;
		}
		if(a>(b-a)){
//			cerr<<"a>b-a "<<endl;
			cout<<gbs(a,b)<<endl;
			continue;
		}
		const int a_b = b-a;
//		cerr<<300<<endl;
//		long long gys = gysq(a,b);
//		a /=gys;
//		b /=gys;
//		
		cerr<<"a_b "<<a_b<<endl;
		for (int i = 1;i<b;i++){
//			cerr<<"i "<<i<<endl;
//			cerr<<"a+i"<<a+i<<endl;
			if(!(a_b%(a+i))){
//				cerr<<103<<endl;
				cout<<(b+i)<<endl;
				break;
			}
		}
		
	}
	return 0;
}

