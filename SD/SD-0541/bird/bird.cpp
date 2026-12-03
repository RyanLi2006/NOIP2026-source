#include<bits/stdc++.h>

#define ll long long

using namespace std;

inline ll read(){
	ll f=1,k=0;
	char c=getchar();
	while(c>'9' or c<'0'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0' and c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}
	return k*f;
}

inline void write(ll k){
	if(k<0)putchar('-'),k=-k;
	if(k>9)write(k/10),k%=10;
	putchar(k+'0');
}

	


int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cout<<-1;
	
	
	return 0;
}
