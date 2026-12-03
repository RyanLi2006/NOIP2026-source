#include<bits/stdc++.h>
using namespace std;
#define int long long

int g(int x,int y){
	if(x%y){
		return g(y,x%y);
	}
	return y;
}

int f(int x,int y){
	return x/g(x,y)*y;
}

int ff(int x,int y){
	for(int i=y;i*i<=x-y;i++){
		if((x-y)%i==0){
			return i;
		}
	}
	return x-y;
}

signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		int a,b,m=1e18+5;
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		if(a%b==0){
			m=min(m,a);
		}
		if(a-b==1){
			m=min(m,a*b);
		}
		if(a-b<b&&a!=b){
			int c=a-b;
			m=min(m,f(a+c-a%c,b+c-b%c));
			m=min(m,f(a,b));
		}
		else if(a!=b){
			m=min(m,(a-b)+ff(a,b));
		}
		cout<<m<<'\n';
	}
	return 0;
} 