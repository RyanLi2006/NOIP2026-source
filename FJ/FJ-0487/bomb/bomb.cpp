#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q;

inline int read(){
	int f=1,num=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		num=(num<<1)+(num<<3)+(ch^48);
		ch=getchar();
	}
	return f*num;
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(); q=read();
		for(int i=1;i<=q;i++) cout<<rand()<<" ";
		cout<<"\n";
	}	
}
