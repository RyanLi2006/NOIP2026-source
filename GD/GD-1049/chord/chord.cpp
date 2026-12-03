#include<bits/stdc++.h>
using namespace std;
using i64=long long;
using u32=unsigned;
using u64=unsigned long long;

const i64 inf=1e18;

int tid;

int a,b;
i64 work(int f){
	int x=(f-a%f)%f;
	return 1ll*(a+x)*(b+x)/f;
}
void Main(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b){
		swap(a,b);
	}
	int k=b-a;
	i64 ans=inf;
	for(int i=1;i*i<=k;++i){
		if(k%i==0){
			ans=min(ans,work(i));
			ans=min(ans,work(k/i));
		}
	}
	cout<<ans<<'\n';
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int t;
	cin>>tid>>t;
	for(;t--;){
		Main();
	}
}