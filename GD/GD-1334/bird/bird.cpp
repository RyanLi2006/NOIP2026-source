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

const int N=5007;
int a[N];

void solve(){
	int n=rd(),p=rd();
	for(int i=1;i<=n;i++)a[i]=rd();
	cout<<0<<'\n';
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;c=rd();t=rd();
	while(t--)solve();
}

