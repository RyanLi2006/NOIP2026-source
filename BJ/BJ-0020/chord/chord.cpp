#include<bits/stdc++.h>
using namespace std;

const long long inf=2e18;

int tid,t;
int a,b;

long long cal(int k){
	int x=(k-a%k)%k;
	return 1ll*(a+x)*(b+x)/k;
}

long long solve(){
	long long rt=inf;
	if(a<b){
		swap(a,b);
	}
	if(a==b){
		return a;
	}
	int d=a-b;
	for(int i=1;1ll*i*i<=d;++i){
		if(d%i==0){
			rt=min(rt,cal(i));
			rt=min(rt,cal(d/i));
		}
	}
	return rt;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>tid>>t;
	while(t--){
		cin>>a>>b;
		cout<<solve()<<'\n';
	}
	return 0;
}//answer 100pts
