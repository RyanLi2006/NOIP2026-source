#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
vector<int>primes;
bool ntp[1000005];
vector<long long> fj(long long x){
	long long yl=x;
	vector<long long>re;
	bool flag=0;
	for(int i=0;i<primes.size() && primes[i]*primes[i]<=x;i++){
		long long p=primes[i];
		if(x%p==0){
			re.push_back(p);
			while(x%p==0)x/=p;
		}
	}
	if(x>1)re.push_back(x);
	vector<long long>ree;
	//cout << "yl=" << yl << endl;
	for(long long p : re){
		//cout << p << endl;
		if(p!=yl)ree.push_back(p);
	}
	ree.push_back(1);
	return ree;
}
void out(__int128 x){
	if(x>(long long)1e18){
		cout << (long long)(x/(long long)(1e18));
		printf("%018lld\n",(long long)(x%(long long)(1e18)));
	}
	else{
		cout << (long long)x << endl;
	}
}
long long up(long long x,long long y){
	if(x%y==0)return x/y;
	else return x/y+1;
}
__int128 gcd(__int128 x,__int128 y){
	return y==0 ? x : gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	for(int i=2;i<=100000;i++){
		if(!ntp[i])primes.push_back(i);
		for(int p : primes){
			if(i*p>100000)break;
			ntp[i*p]=1;
			if(i%p==0)break;
		}
	}
	//cout << "ok" << endl;
	cin >> c >> t;
	//cout << c << " " << t << endl;
	while(t--){
		cin >> a >> b;
		if(a>b)swap(a,b);
		//cout << a << " " << b << endl;
		long long c=max(a,b)-min(a,b);
		if(c==0){
			cout << b << endl;
			continue;
		}
		if(c==1){
			cout << a*b << endl;
			continue;
		}
		vector<long long>p=fj(c);
		__int128 ans=b*a/gcd(a,b);
		for(__int128  g : p){
			//cout << "g=";
			//out(g);
			//cout << "sum=";
			//out(c/g*(up(b,c/g)));
			//cout << endl;
			__int128 mb=(__int128)c/g*(up(b,c/g));
			__int128 add=mb-b;
			ans=min(ans,mb*(add+a)/gcd(mb,(add+a)));
		}
		//cout << "ans=";
		out(ans);
		
	}
}