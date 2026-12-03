#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t,k,i,k2;
long long ggg(long long a,long long b){
	if(a>b){
		long long h;
		h=a;
		a=b;
		b=h;
	}
	if(a==0) return b;
	if(a==1) return 1;
	return ggg(a,b%a);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c>=16){
		while(t--){
			cin>>a>>b;
			if(a>b) swap(a,b);
			cout<<(long long)(b+b-a-a)<<'\n';
		}
	}
	else{
		while(t--){
		cin>>a>>b;
		if(a==b) cout<<a<<'\n';
		else if(a==b+1||b==a+1) cout<<a*b<<'\n';
		else{
		k=1e18;
		if(a>b){
			long long h1;
			h1=a;
			a=b;
			b=h1;
		}
		long long h2=10000;
		for(i=0;i<=min(h2,b);i++){
			k2=(a+i)*(b+i)/ggg(a+i,b+i);
			k=min(k,k2);
		}
		cout<<k<<'\n';
		}
		}
	}
	return 0;
}
