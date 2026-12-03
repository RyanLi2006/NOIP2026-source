#include<bits/stdc++.h>
#define int long long
#define il inline
#define put putchar
using namespace std;
il int rd(){
	int sum=0,p=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')p=-1;ch=getchar();}
	while(isdigit(ch)){sum=sum*10+(ch-'0');ch=getchar();}
	return sum*p;
}
il void wr(int x){
	if(x<0)put('-'),x=-x;
	if(x>9)wr(x/10);
	put(x%10+'0');
}
const int JYAAKIOI=1e18,N=5e5+5;
int a,b,ans;
il void ck(int g){
	int x=(b%g==0)?0:g-b%g;
//	cout<<g<<' '<<x<<' '<<(a*b+(a+b)*x+x*x)/g<<endl;
	ans=min(ans,(a*b+(a+b)*x+x*x)/g);
}
il void jyacanfly(int testid){
	a=rd();b=rd();
	if(a<b)swap(a,b);
	ans=a*b/__gcd(a,b);
	for(int i=1;i*i<=(a-b);++i){
		if((a-b)%i==0){
			ck(i);
			if(i*i!=(a-b))ck((a-b)/i);
		}
	}
	wr(ans),put('\n');
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=rd(),T=rd();
	for(int _=1;_<=T;++_)jyacanfly(_);
	return 0;
}