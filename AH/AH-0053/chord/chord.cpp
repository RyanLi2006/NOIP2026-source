#include<bits/stdc++.h>
using namespace std;
inline int in(){
	int x=0,f=1;char ch=getchar();
	while (ch<'0'||ch>'9'){if (ch=='-')f=-1;ch=getchar();}
	while (ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch-'0');ch=getchar();}
	return x*f;
}
int c,t;
long long a,b,ans,w;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=in(),t=in();
	while (t--){
		a=in(),b=in();if (a<b)swap(a,b);w=a-b;
		ans=a*b/__gcd(a,b);
		//printf ("%lld\n",w);
		for (int i=1;i*i<=w;i++){
			if (w%i==0){
				long long tmp=a/i*i+i;
				long long tmpa=tmp,tmpb=tmp-a+b;
				//printf ("%lld %lld\n",tmpa,tmpb);
				ans=min(ans,tmpa*tmpb/__gcd(tmpa,tmpb));
				tmp=a/(w/i)*(w/i)+w/i;
				tmpa=tmp,tmpb=tmp-a+b;
				//printf ("%lld %lld\n",tmpa,tmpb);
				ans=min(ans,tmpa*tmpb/__gcd(tmpa,tmpb));
			}
		}
		printf ("%lld\n",ans);
	}
	return 0;
}
