//SN-0082 º«Ç¬Óî ±¦¼¦ÖÐÑ§ 

#include<bits/stdc++.h>
using namespace std;

int c,t;

long long a,b;
long long tot;
long long lcm;

////xie yi ge ora shai
//bool vis[100000000];
//vector<int> prime;
//
//void s() {
//	for(int i = 2;i<=1e6;i++) {
//		if(!vis[i])
//			prime.push_back(i);
////		cout<<"zheng zai kan shu zi "<<i<<",vis is"<<vis[i]<<endl;
//		for(int j = 0;j<prime.size();j++) {
//			int p = prime[j];
//			if(i * p > 1e6)
//				break;
//			vis[i * p] = 1;
////			cout<<"xiugai shu zi "<<i<<",vis is"<<vis[i]<<endl;
//			if(i % p == 0)
//				break;
//		}
//	}
//}
//
//int cnt[10000010];
//
//int solve(int num) {
//	cout<<"is dividing num "<<num<<'\n';
//	if(!vis[num]) {//is prime
//		return num;
//	}
//	
//	memset(cnt,0,sizeof(cnt));
//	
//	int maxit = -1;
//	for(int i = 0;i<prime.size();i++) {
//		cout<<"checking prime "<<prime[i]<<",the num now is "<<num<<'\n';
//		if(num <= 1)
//			break;
//			
//		while(num % prime[i] == 0) {
//			cout<<"ke yi chu!!!"<<'\n';
//			num /= prime[i];
//			cnt[i]++;
//			maxit = i;
//		}
//		
//	}
////	cout<<"start to restore!"<<'\n';
//	
//	for(int i = maxit;i>=0 && prime[i] <= a;i--) {
////		cout<<"checking prime "<<prime[i]<<",the num now is "<<num<<'\n';
//		while(num * prime[i] < a && cnt[i] > 0) {
//			num *= prime[i];
//			cnt[i]--;
//		}
//	}
////	cout<<"after restore,the num is"<<num<<'\n';
//	for(int i = 0;i<=maxit;i++)
//		if(cnt[i]) {
////			cout<<"the final num is"<<num * prime[i]<<'\n';
//			return num * prime[i];
//		}
//}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	s();
	cin>>c>>t;
	while(t--) {
//		cout<<t<<":"<<'\n';
		tot = 0;

		cin>>a>>b;
		if(a > b)
			swap(a,b);//guarantee b > a
		lcm = a * b / __gcd(a,b);
		if(b % a == 0) {
			cout<<b<<'\n';
			continue;
		}
														//special-choose special!
		if(b - a > a) {
//			cout<<(solve(b - a) - a) + b<<'\n'; 
			while((b + tot) % (a + tot) != 0)
				tot++;
			cout<<min(lcm,b + tot)<<'\n';
		}
														//no special:x -> b - 2a,get min lcm
		else {
			while(tot <= 2 * a - b) {
				lcm = min(lcm,((a + tot) * (b + tot)) / __gcd((a+tot),(b+tot)));
				tot++;
			}
			cout<<lcm<<'\n';
		}
	}
	
	return 0;
}
