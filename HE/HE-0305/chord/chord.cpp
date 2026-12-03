#include<bits/stdc++.h>
using namespace std;
long long read(){
	long long len=0LL;
	char c=getchar();
	while(c<'0'||c>'9')c=getchar();
	while(c>='0'&&c<='9'){
		len=len*10LL+c-'0';c=getchar();
	}
	return len;
}
long long gcd(long long a,long long b){
	if(b==0)return a;
	return gcd(b,a%b);
}
long long minn(long long a,long long b){
	if(a>b)return b;
	return a;
}
long long maxx(long long a,long long b){
	if(a>b)return a;
	return b;
}
long long check(long long x,long long a,long long b){
	long long qwq=a/x,ovo=b/x;
	if(a-(a/x*x)==0)qwq*=x;
	else qwq=(qwq+1)*x;
	if(b-(b/x*x)==0)ovo*=x;
	else ovo=(ovo+1)*x;
//	cout<<"QWQ"<<x<<" "<<a<<" "<<b<<" "<<qwq<<" "<<ovo<<'\n';
	return qwq/gcd(qwq,ovo)*ovo;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;cin>>T;cin>>T;
	long long a,b,c,ans;
	bool flagi,flagj;
	while(T--){
		a=read();b=read();
		c=a-b;if(c<0)c=-c;
		ans=b/gcd(a,b)*a;
		if(ans==minn(a,b)){cout<<ans<<'\n';continue;}
		/*记得处理c==1的时候*//*已处理*/
		for(int i=2,j;i*i<=c;i++){
			if(c-(c/i*i)!=0)continue;
			flagi=1;flagj=1;
			j=c/i;
			if(flagi){
				ans=minn(ans,check(i,a,b));
			}
			if(flagj&&i!=j){
				ans=minn(ans,check(j,a,b));
			}
//			cout<<i<<" "<<j<<" "<<ans<<'\n';
		}
		int i=c;
		if(c-(c/i*i)!=0)1;
		else{
			flagi=1;flagj=0;
			int j=c/i;
			if(!flagi&&!flagj)1;
			else{
				if(flagi){
					ans=minn(ans,check(i,a,b));
				}
				if(flagj&&i!=j){
					ans=minn(ans,check(j,a,b));
				}
			}
//			cout<<i<<" "<<j<<" "<<ans<<'\n';
		}
		cout<<ans<<'\n';
	}//时间复杂度1e2*3.2e4*gcd(忘记怎么算了OAO)
	return 0;
}/*
1 1
4 13
*/
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
