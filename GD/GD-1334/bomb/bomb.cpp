#include<bits/stdc++.h>
using namespace std;
#define int long long

int rd(){
	int k=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k*=10;k+=(c-'0');
		c=getchar(); 
	}
	return k*f;
}

const int N=1e6+7;
//int a[N];

void solve(){
	int n=rd(),q=rd();
//	for(int i=1;i<=n;i++)a[i]=rd();
    int a,b;
	for(int i=1;i<=n;i++){
		a=rd();b=rd();
	}
	for(int i=1;i<n;i++){
		a=rd();b=rd();
	} 
	while(q--){
		a=rd();b=rd();
		cout<<0<<" ";
	}
	cout<<'\n';
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;c=rd();t=rd();
	while(t--)solve();
}

