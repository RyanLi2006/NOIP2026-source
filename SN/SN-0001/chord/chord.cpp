#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int n;
bool is_pr[N];
vector<int>pr;
vector<int>split_factor(int n){
	vector<int>ret;
	for(int i=1;i*i<=n;i++){
		if(n%i==0){
			ret.push_back(i);
			ret.push_back(n/i);
		}
	}
	return ret;
}
signed main(){
	for(int i=2;i<=1e5;i++){
		if(!is_pr[i])pr.push_back(i);
		for(int j=i;j<=1e5;j+=i)is_pr[j]=1;
	}
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int kkksc03,T;
	cin>>kkksc03>>T;
	while(T--){
		int a,b;cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		//(a+x,b+x)=(a+x,b-a)
		b=b-a;
		vector<int>fc=split_factor(b);
		int ans=a*((a+b)/__gcd(a,b));
		for(int d:fc){
			int x=a%d;
			if(x!=0)x=d-x;
			ans=min(ans,(a+x)/d*(b+a+x));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
