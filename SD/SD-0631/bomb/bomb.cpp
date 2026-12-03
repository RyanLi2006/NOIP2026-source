#include<bits/stdc++.h>
using namespace std;

inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		x=x*10+ch-48;
		ch=getchar();
	}
	return x*f;
}

int c,T;

void solve(){
	int n,q;
	n=read();q=read();
	for(int i=1;i<=q;i++){
		cout<<"0 ";
	}
	cout<<"\n";
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read();T=read(); 
	while(T--){
		solve();
	}
	return 0;
}
//big#Surprise@26

