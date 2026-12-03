#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+10,inf=1e15,md=1e9+7;
ll read(){
	ll ans=0,f=1;
	char s=' ';
	while(!('0'<=s&&s<='9')){
		s=getchar();
		if(s=='-')f=-1;
	}
	while('0'<=s&&s<='9'){
		ans=ans*10+s-'0';
		s=getchar();
	}
	return ans*f;
}
void write(ll x){
	if(x<0){
		x=-x;
		putchar('-');
	}
	if(x>9)write(x/10);
	putchar('0'+x%10);
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	return 0;
}

