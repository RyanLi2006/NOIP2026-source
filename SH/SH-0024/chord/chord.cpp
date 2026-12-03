#include<bits/stdc++.h> 
using namespace std;
template<typename TN> inline TN read(){
	TN rst=0;bool mns=0;
	char ch=getchar();
	while(ch!='-'&&!isdigit(ch))ch=getchar();
	if(ch=='-')mns=1,ch=getchar();
	while(isdigit(ch))rst=(rst*10)+(ch^48),ch=getchar();
	return mns?-rst:rst;
}
int a,b,c;
inline int clc(int s,int g){
	while(__gcd(s,g)!=1)++s;
	return s;
}
inline long long solve(int u){
	int nw=clc((a-1)/u+1,c/u);
	long long x=1ll*nw*u-a;
	//cerr<<i<<' '<<nw<<' '<<x<<'\n';
	//cerr<<"g "<<u<<' '<<nw<<'\n';
	return (x+b)*nw;
}
inline void main_solve(){
	long long ans=1145141919810114514;
	a=read<int>();
	b=read<int>();
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b)swap(a,b);
	c=b-a;
	for(int i=1;i*i<=c;++i)
		if(!(c%i)){
			ans=min(ans,solve(i));
			ans=min(ans,solve(c/i));
		}
	cout<<ans<<'\n';
	//cerr<<"G: "<<__gcd(999999900,1099999890)<<'\n';
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read<int>();
	int nTestCase=read<int>();
	while(nTestCase--)main_solve();
	return 0;
}
