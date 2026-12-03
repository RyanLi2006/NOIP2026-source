#include<bits/stdc++.h>
using namespace std;
long long bs(long long a,long long b){
	if(b%a==0) return b;
	else{
		for(long long i=2;i<=a*b;i++){
			long long x=a*i;
			if(x%b==0) return x;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0);
	int c,t; cin>>c>>t;
	if(c>=10 && c<=12){
		while(t--){
			long long a,b; cin>>a>>b;
			cout<<a*b<<"\n";
		}
	}
	else{
		while(t--){
			long long a,b; cin>>a>>b;
			if(a>b) swap(a,b);
			long long be=bs(a,b);
			for(long long x=1;x<=b;x++){
				long long xx=bs(a+x,b+x);
				if(xx<be) be=xx;
			}
			cout<<be<<"\n";
		}	
	}
	return 0;
} 
