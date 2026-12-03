#include<bits/stdc++.h>
using namespace std;
long long read(){
	long long f=1,x=0;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar();
	}
	return f*x;
}
#define rd read()
const int N=2e5+10;
int a[N],b[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c=rd,t=rd;
	while(t--){
		int n=rd,q=rd;
		vector<int>vc[n];
		for(int i=1;i<=n;i++) cout<<vc[i].size();
		cout<<'\n';
		for(int i=1;i<=n;i++) a[i]=rd,b[i]=rd;
		for(int i=1;i<n;i++){
			int u=rd,v=rd;
			vc[u].push_back(v);
			vc[v].push_back(u);
		}
		for(int i=1;i<=q;i++){
			int w=rd,r=rd;
			if(c==17||c==18){
				
			}
		}
	}
	return 0;
}

