#include<bits/stdc++.h>
#define int long long
using namespace std;
int Cid,T;

int get(int a,int b){
	int sx=sqrt(b);
	int res=b;
	for(int i=1;i<=sx;i++){
		if(b%i==0){
			if(i>=a) return i;
			if(b/i>=a) res=min(res,b/i);
		}
	}
	return res;
}
signed main()
{
//	freopen("chord7.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&Cid,&T);
	int a,b;
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		int c=b-a;
		if(a>c){
			int cc=a/c;
			if(c*cc<a) cc++;
			int lsa=cc*c,lsb=lsa-a+b;
//			cout<<lsa<<endl<<endl;
			printf("%lld\n",lsa*lsb/__gcd(lsa,lsb));			
		}
		else{
			int lsa=get(a,c),lsb=lsa-a+b;
			printf("%lld\n",lsa*lsb/__gcd(lsa,lsb));				
		}
	}
}
