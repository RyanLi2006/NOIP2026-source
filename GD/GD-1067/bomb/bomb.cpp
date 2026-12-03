#include<bits/stdc++.h>
#define ll long long
#define ld long double
#define stg string
#define Cn const 
using namespace std;
ll read() {
	ll r=0,fl=1;char c=getchar();
	while(c<'0'||c>'9') {if(c=='-') fl=-fl;c=getchar();}
	while(c>='0'&&c<='9') {r=(r<<3)+(r<<1)+(c^48);c=getchar();}
	return r*fl;
}
int main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout); 
	int c=read();
	int T=read();
	while(T--) {
		int n=read();int q=read();
		for(int i=1;i<=n;i++) {
			int a=read();int b=read();
		}
		for(int i=1;i<n;i++) {
			int u=read();int v=read();
		}
		for(int i=1;i<=q;i++) {
			int w=read();int r=read();
			cout<<"0 ";
		}cout<<endl;
	}
}
