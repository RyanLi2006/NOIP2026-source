#include <bits/stdc++.h>
using namespace std;

#define int long long

int C,T,a,b,len,ans,len_prime;
bool bol[40010];

vector <pair <int,int>> s;
vector <int> prime;

void solve_prime(){
	for(int i = 2;i <= 40000;i++){
		if(!bol[i]){
			len_prime++;
			prime.push_back(i);
		}
		for(int j = 0;j < len_prime && i * prime[j] <= 40000;j++){
			bol[i * prime[j]] = true;
			if(i % prime[j] == 0){
				break;
			}
		}
	}
	return ;
}

int gcd(int a,int b){
	if(!b){
		return a;
	}
	return gcd(b,a % b);
}

void dfs(int x,int cnt){
	if(x == len + 1){
		int mx = max((a + cnt - 1) / cnt * cnt,(b + cnt - 1) / cnt * cnt);
		int mn = min(a,b) + (mx - max(a,b));
		ans = min(ans,mx / gcd(mx,mn) * mn);
		return ;
	}
	for(int i = 0;i <= s[x - 1].second;i++){
		dfs(x + 1,cnt);
		cnt *= s[x - 1].first;
	}
	return ;
}

void solve(){
	scanf("%lld%lld",&a,&b);
	if(a == b){
		printf("%lld\n",a);
		return ;
	}
	int num;
	if(a > b){
		num = a - b;
	}else{
		num = b - a;
	}
	s.clear();
	len = 0;
	for(int i = 0;i < len_prime && num > 1;i++){
		if(num % prime[i] == 0){
			s.push_back({prime[i],0});
			len++;
			while(num % prime[i] == 0){
				s[len - 1].second++;
				num /= prime[i];
			}
		}
	}
	if(num > 1){
		s.push_back({num,1});
		len++;
	}
	ans = 4e18 + 10;
	dfs(1,1);
	printf("%lld\n",ans);
	return ;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	solve_prime();
	scanf("%lld%lld",&C,&T);
	while(T--){
		solve();
	}
	return 0;
}
