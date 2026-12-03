#include <bits/stdc++.h>
#define int  long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		int a,b;bool flag=0;
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<endl;
			continue; 
		}
		int del=b-a;
		int maxn=0;
		for(int i=1,j;i*i<=del;i++){
			if(del%i)continue;
			j=del/i;
			if(del/i>=a)maxn=max(maxn,i);
			if(del/j>=a)maxn=max(maxn,j);
		}
		if(maxn==0){
			cout<<a*b<<endl;
			continue;
		}
		int x=(del/maxn)-a;
		cout<<x+b<<endl;
	}
	return 0-0;
}
