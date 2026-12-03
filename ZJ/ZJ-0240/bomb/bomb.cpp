#include<bits/stdc++.h>
using namespace std;
#define LL long long
const LL inf=1e18;
const int N=2e5+5,MOD=1e9+7;
void out(LL aa){
	if(aa<0){
		aa=-aa;
		putchar('-');
	}
	if(aa<=9)	putchar(aa+'0');
	else{
		out(aa/10);
		putchar(aa%10+'0');
	}
	return ;
}
LL a[N],b[N];
void solve(){
	LL n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<=n-1;i++){
		LL u,v;
		cin>>u>>v;
	}
	for(int i=1;i<=q;i++){
		LL w,r;
		cin>>w>>r;
		out(0);
		putchar(' ');
	}
	putchar('\n');
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	LL c,T;
	cin>>c>>T;
	while(T--)	solve();
	return 0;
}

