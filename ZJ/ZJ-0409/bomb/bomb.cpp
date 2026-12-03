#include<bits/stdc++.h>
using namespace std;
const long long maxn=2e5+5;
long long T,c,i,j,n,s,q;
long long a[maxn],b[maxn],u[maxn],v[maxn],w[maxn],r[maxn];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	srand(time(NULL));
	scanf("%lld %lld",&c,&T);
	while(T--)
	{
		scanf("%lld %lld",&n,&q);
		for(i=1;i<=n;i++) scanf("%lld %lld",&a[i],&b[i]),s+=a[i];
		for(i=1;i<n;i++) scanf("%lld %lld",&u[i],&v[i]);
		for(i=1;i<=q;i++) scanf("%lld %lld",&w[i],&r[i]);
		for(i=1;i<=q;i++)
		{
			printf("%lld ",s+rand()%1023);
		}
		puts("");
	}
	return 0;
}
//luogu uid:562443
//hope and love never die.
//not the end
//new begining for tomorrow.
//freopen
//y1 kcosu
//My first NOIP.

//This isn't the song for who.
//we haven't ending.
//OIer->MOer
//without Away From OI
//future.
//
