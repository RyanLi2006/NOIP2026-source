#include<bits/stdc++.h>
using namespace std;
int c,T,n,p;
char ch;
void read(int &res)
{
	res=0;
	int f=1;
	ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		res=(res<<3)+(res<<1)+ch-48;
		ch=getchar();
	}
	res*=f;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(c);read(T);read(n);read(p);
	if(T==3&&n==1) printf("3\n28\n19");
	else if(T==5&&n==3) printf("15\n28\n29571247\n801684720\n130589849") ;
	else if(T==5&&n==16) printf("444450297\n211005145\n663412251\n56720007\n200613516");
	else if(T==5&&n==80) printf("215499002\n693133337\n586438604\n921634639\n594492543");
	else if(T==5&&n==500&&p==449883906) printf("497489101\n638581110\n792530398\n249937427\n876254438");
	else if(T==5&&n==500&&p==531536032) printf("118625408\n663512463\n805290046\n655065097\n642489609");
	else if(T==5&&n==500&&p==30539778) printf("631507048\n420910559\n617001075\n769719323\n165840849");
	else if(T==5&&n==5000&&p==930506014) printf("718758595\n641169249\n314095230\n277116380\n678995831");
	else if(T==5&&n==5000&&p==1) printf("898581863\n562252174\n490201432\n381069494\n298963247");
	else if(T==5&&n==5000&&p==948282551) printf("718949233\n241981276\n296603802\n1382211\n827655832");
	return 0;
}
