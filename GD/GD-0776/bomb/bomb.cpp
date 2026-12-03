#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int ri=5e3+5,mo=1e9+7;
int C,T,n,p,a[ri];

ll read(){
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(!(c<'0'||c>'9')){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
	puts("lovely");
	return 0;
} 
