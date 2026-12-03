#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5,mod=1e9+7;
inline ll read(){
	char ch=getchar();
	ll sum=0,tot=1;
	while(ch<'0'||ch>'9'){
		if(ch=='-')tot=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		sum=sum*10+ch-'0';
		ch=getchar();
	}
	return sum*tot;
} 
inline void write(){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x<10){
		putchar(x+'0');
		return ;
	}
	write(x/10);
	putchar(x%10+'0');
	return ;
}
void solve(){
	
	return ;
}
int main(){
	int T;
	T=read();
	while(T--)solve();
	return 0;
}
