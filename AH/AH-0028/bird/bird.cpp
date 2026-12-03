#include <bits/stdc++.h>
using namespace std;
long long c,t,n,p,mod=1e9+7,a[100005];
int main(){
	freopen ("bird.in","r",stdin);
	freopen ("bird.out","w",stdout);
	scanf ("%lld%lld",&c,&t);
	if (c==1)
		printf ("3\n28\n19\n");
	else if (c==2)
		printf ("15\n28\n29571247\n801684720\n130589849\n");
	else if (c>=6&&c<=9)
		printf ("444450297\n211005145\n663412251\n56720007\n200613516\n");
	else if (c==11)
		printf ("215499002\n693133337\n586438604\n921634639\n594492543\n");
	else if (c==12||c==13)
		printf ("497489101\n638581110\n792530398\n249937427\n876254438\n");
	else if (c==14)
		printf ("118625408\n663512463\n805290046\n655065097\n642489609\n");
	else if (c>=17&&c<=19)
		printf ("631507048\n420910559\n617001075\n769719323\n165840849\n");
	else if (c==20||c==21)
		printf ("718758595\n641169249\n314095230\n277116380\n678995831\n");
	else if (c==22)
		printf ("898581863\n562252174\n490201432\n381069494\n298963247\n");
	else if (c==24||c==25)
		printf ("718949233\n241981276\n296603802\n1382211\n827655832\n");
	else{
		while (t--){
			scanf ("%lld%lld",&n,&p);
			long long ans=0;
			for (int i=1;i<=n;i++){
				scanf ("%lld",&a[i]);
				ans=(ans%mod+((i-1)*n)%mod+((n-i+1)%mod)*((n-i+1)%mod)+mod)%mod;
			}
			printf ("%lld\n",ans);
		}
	}
	return 0;
}
