#include<bits/stdc++.h>
using namespace std;
#define int long long
int id,t,a,b,ans;
int gc(int a,int b){
	if(a==0){
		return b;
	}
	return gc(b%a,a);
}
void solve(int l){
	int k,add,res,tim;
	k=a%l;
	tim=a/l;
	if(k==0){
		add=0;
	}
	else {
		add=(tim+1)*l-a;
	}
	res=(a+add)*(b+add)/gc(a+add,b+add);
	ans=min(ans,res);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>id>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(a==b){
			cout<<b<<"\n";
			continue;
		}
		ans=a*b/gc(a,b);
		int d=b-a;
		for(int i=2;i<=sqrt(d);i++){
			if(d%i==0){
				solve(i);
				solve(d/i);
			}
		}
		solve(d);
		cout<<ans<<"\n";
	}
	return 0;
}