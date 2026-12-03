#include <bits/stdc++.h>
#define int long long 

using namespace std;

int gcd(int a,int b){
	if(!b) return a;
	return gcd(b,a%b);
}

bool check(int x){
	for(int i=2;i*i<=x;i++)
		if(x%i==0) return false;
	return true;
}

int p[64],idx=0;

void solve(){
	int a,b;
	cin>>a>>b;
	int ans=a*b/gcd(a,b);
	if(b>a) swap(a,b);
	if(ans==a){
		cout<<ans<<"\n";
		return;
	}
	if(a-b==1){
		cout<<a*b<<"\n";
		return;
	}
	if(a-b<=10000){
		for(int i=1;i<=a-b;i++) ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
		cout<<ans<<"\n";
		return;
	}
	if(check(a-b)){
		if(a-b<b){
			int w=ceil(b*1.0/(a-b));
			ans=min(ans,w*(w+1)*(a-b));
		}
		else ans=min(ans,2*(a-b)); 
		cout<<ans<<"\n";
		return;
	}
	if(a-b<b){
		int w=ceil(b*1.0/(a-b));
		ans=min(ans,w*(w+1)*(a-b));
	}
	else{	
		int x=a-b;
		idx=0;
		for(int i=2;i*i<=x;i++)
			while(x%i==0) p[++idx]=i,x/=i;
		idx=min(idx,20ll);
		for(int mask=0;mask<(1ll<<idx);mask++){
			int z=1;
			for(int i=0;i<idx;i++){
				int bit=(mask>>i)&1;
				if(bit) z*=p[i+1];
			}
			if(b>=z) continue;
			ans=min(ans,a-b+z);
		}	
		ans=min(ans,2*(a-b));	
	} 
	for(int i=1;2*i<=a-3*b&&i<=1e4;i++) ans=min(ans,(a+i)*(b+i)/gcd(a-b,b+i));
	cout<<ans<<"\n";
	return;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin.tie(nullptr)->sync_with_stdio(false);
	
	
//	int a,b;
//	a=13,b=4;
//	int g=gcd(a,b);
//	for(int i=0;i<=9;i++){
//		for(int j=1;j<=a-b;j++) cout<<gcd(a+i*(a-b)+j,b+i*(a-b)+j)<<" ";
//		cout<<"\n";
//	}
//	return 0;
	
	int C,T;
	cin>>C>>T;
	while(T--) solve();
	
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

12
9
10
10
18
999999999000000000
1200000

---
0 4
1 1
1000 1
4 13
999 1000

1
1000
18
999000

0 4
3 8
8 3
4 11
63 1000000000

*/
