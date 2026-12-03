#include<fstream>
#include<cmath>
#include<algorithm>
#include<ios>
#include<vector>
std::ifstream fin("chord.in");
std::ofstream fout("chord.out");
int c,t,aa[100001]{1,1,0};
std::vector<int>p;
unsigned long long a,b,gcd,delta,ans;
void f1(int now,int size,int sum,std::vector<int>&cb,std::vector<int>&cnt){
	if(now > size){
		cb.push_back(sum);
		return ;
	}
	for(int i{0},s{1};i<=cnt[now];++i,s*=p[now])f1(now+1,size,sum*s,cb,cnt);
}
void solve(){
	fin >> a >> b;
	if(a>b)std::swap(a,b);
	gcd = std::__gcd(a,b),delta = b - a;
	if(delta == 1 || a == 1){
		fout << a * b << '\n';
		return ;
	}
	if(b == a){
		fout << a << '\n';
		return ;
	}
	ans = a * b / gcd;
	if(a <= delta){
		std::vector<int>sub,cnt(p.size());
		unsigned long long d{delta},sz;
		for(int i{0};i<p.size();++i){
			while(d % p[i] == 0)++cnt[i],d/=p[i];
			if(d == 1){
				sz = i;
				break;
			}
		}
		if(d && a <= d)ans = std::min(ans,d+delta);
		
		f1(0,sz,1,sub,cnt);
		std::sort(sub.begin(),sub.end());
		
		if(a <= sub.back()){
			int l,r{sub.size()},mid;
			while(l<=r){
				mid = l + r >> 1;
				if(a<sub[mid]){
					r = mid - 1;
				}
				else{
					l = mid + 1;
				}
			}
			fout << std::min(sub[l] + delta,ans) << '\n';
		}
		else{
			int l,r{sub.size()},mid;
			while(l<=r){
				mid = l + r >> 1;
				if(a<sub[mid]*d){
					r = mid - 1;
				}
				else{
					l = mid + 1;
				}
			}
			fout << std::min(sub[l] * d + delta,ans) << '\n';
		}
	}
	else{
		if(a % delta == 0)fout << ans << '\n';
		else fout << std::min((a - a % delta + delta) * (a / delta + 2),ans) << '\n';
	}
}

int main(){
	for(int i{2};i<100001;++i){
		if(!aa[i])p.push_back(i);
		for(int j:p){
			if(i * j > 100000)break;
			aa[i*j] = 1;
			if(i%j == 0)break;
		}
	}
	fin >> c >> t;
	while(t--){
		solve();
	}
	fin.close();
	fout.close();
	return 0;
} 
