#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int gcd(int x,int y){
	return (y==0)?x:gcd(y,x%y);
}
int fact[1000005];
int ifact[100005];
int cnt=0;
int icnt=0;
void get_fact(int n){
	cnt=0;
	icnt=0;
	for(int i=1;i*i<=n;++i){
		if(n%i==0){
			fact[cnt++]=i;
			if(i*i!=n){
				ifact[icnt++]=n/i;
			}
		}
	}
	for(int i=0;i<icnt;++i){
		fact[cnt+i]=ifact[icnt-i-1];
	}
}
void solve(){
	int a,b;
	cin>>a>>b;
	if(a>b){
		swap(a,b);
	}
	b-=a;
	if(b==a){
		cout<<b+a;
	}else if(b==0){
		cout<<a;
	}else if(b<a){
		int x=a%b;
		if(x!=0){
			x=b-x;
		}
		cout<<(a+x)*(b+a+x)/b;
	}else{
		get_fact(b);
		int delta=fact[lower_bound(fact+0,fact+cnt+icnt,a)-fact];
//		cout<<delta<<'!';
		cout<<(b+delta);
	}
	cout<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(~--t){
		solve();
	} 
	return 0;
}
