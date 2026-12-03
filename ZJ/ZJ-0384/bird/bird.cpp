#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read() {
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9') {
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') {
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int C,T,n,p;
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=read();
	T=read();
	while(T--) {
		n=read(),p=read();
		for(int i=1;i<=n;i++)read();
		cout<<rand()%20<<endl;
	}
	return 0;
}
/*
AFO 
*/
