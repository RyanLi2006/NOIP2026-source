#include<bits/stdc++.h>
using namespace std;
#define int long long
int lca(int a,int b){
	int maxn=1;
	for(int i=1;i*i<=a;i++){
		int true_i=a/i;
		if(a%true_i==0&&b%true_i==0){
			maxn=max(maxn,true_i);
		}
		if(a%i==0&&b%i==0){
			maxn=max(maxn,i);
		}
	}
	if(b%a==0)return a;
	else return a*b/maxn; 
}
int find(int a,int b){
	for(int i=b/a;i>=1;i--){
		if(b%i==0)return b/i;
	}
	return b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		int abs=b-a;
		if(abs<=a){
			int num=lca(a,b);
			a=(a+abs)-((a+abs)%abs);
			b=a+abs;
			cout<<min(lca(a,b),num)<<endl;
			continue;
		}
		else{
			abs=find(a,abs);
			cout<<b+abs-a<<endl;
			continue;
		}
	}
	return 0;
}

