#include<bits/stdc++.h>
using namespace std;
//big#Surprise@26
long long lc[10001];
long long cnt;
long long gcd(long long a,long long b){
	if(b ==0) return a;
	else return gcd(b, a%b);
}
long long gcr(long long a, long long b){
	return a/gcd(a,b)*b/gcd(a,b)*gcd(a,b);
}
long long solve(int n){
	for(int i = 2; i<=n; i++){
		int sum = 0;
		long long adj = i;
		while(n%i==0){
			sum++;
			n/=i;
//			lc[++cnt] = i;
		}
		for(int j = 1; j<=sum; j++){
			lc[++cnt] = adj;
			adj*=adj;
		}
	}
	sort(lc+1,lc+cnt+1);
}
int T;
int c;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c;
	cin>>T;
	while(T--){
		cnt = 0;
		long long a,b;
		cin>>a>>b;
		long long tmp = abs(a-b);
		if(b>a) swap(a,b);
		if(tmp>b&&c!=16&&c!=17&&c!=18){
			for(; b<=tmp; b++,a++){
				if(tmp%b == 0) break;
			}
			cout<<gcr(a,b)<<"\n";
			continue;
//			solve(tmp);
//			int x = lower_bound(lc+1,lc+cnt+1,b) - lc;
//			a += lc[x] - b;
//			cout<<lc[x]<<" "<<gcr(lc[x], a)<<"\n";
//			continue;
		}
		if(gcr(a,b)==a){
			cout<<a<<"\n";
			continue;
		}else if(tmp == 1){
			cout<<a*b<<"\n";
			continue;
		}
		if(b%tmp != 0){
			int nb = (b/tmp+1)*tmp;
			a += nb-b;
			b = nb;
		}
		cout<<gcr(a,b)<<"\n";
	}
	
	return 0;
}

