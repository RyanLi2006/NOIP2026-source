#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
vector<int>q;
void div(int x){
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			q.push_back(i);
			q.push_back(x/i);
		}
	}
	return;
}
int fast_s(int a,int b){
	int x=a-b;
	if(x==0) return b;
	q.push_back(b);
	div((a/x)*x);
	unsigned long long ans=a*b,k;
	for(int j:q){
		if(j<b) continue;
		int i=j-b;
		k=(a+i)/__gcd(a+i,b+i)*(b+i);
		if(k<ans) {
			//cout<<i<<endl;
			ans=k;
		}
	}
	return ans;
}
int slow_s(int a,int b){
	int x=a-b;
	int ans=a*b,k;
	for(int i=0;i<=x;i++){
		k=(a+i)/__gcd(a+i,b+i)*(b+i);
		ans=min(ans,k);
	}
	return ans;
}
signed main(){ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		if(n<m) swap(m,n);
		if(c<10) cout<<slow_s(n,m)<<endl;
		else cout<<fast_s(n,m)<<endl;
		q.clear();
	}
	return 0;
}

