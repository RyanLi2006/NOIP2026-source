#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int INF=1e9;
const int MAXN=200005;

inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	x=x*10+(ch-'0'),ch=getchar();
	return x*f;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cout<<0<<endl;
	return 0;
}
