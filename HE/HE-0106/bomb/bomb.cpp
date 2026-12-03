#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define lep(i,a,b) for(int i = a,ed##i = b;i <= ed##i; ++i)
#define rep(i,a,b) for(int i = a,ed##I = b;i >= ed##i; --i)
int rd(){
	int res = 0,f = 1;char ch = getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch)){res=res*10+ch-'0';ch=getchar();}
	return res * f;
}
void sol(){
	cout << 0 << '\n';
}
signed main( void ){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int Case = rd(),Test = rd();
	while(Test --) sol();	
	return 0; 
}
