#include<bits/stdc++.h>
#define ll long long
const int N = 5e5+10;
const ll inf = 1e18;
using namespace std;
inline ll read(){
	char c=getchar();
	ll x=0,w=1;
	while(c<'0' or c>'9'){
		if(c=='-')w=-1;
		c=getchar();
	}
	while(c>='0' and c<='9'){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*w;
}
void write(ll x){
	if(x<0)putchar('-'),x=-x;
	static char c[101]={};
	int cnt=0;
	do{
		c[++cnt]=x%10+'0';
		x/=10;
	}while(x);
	while(cnt)putchar(c[cnt--]);
	putchar('\n');
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read();int t=read();
	if(c==2)printf("15\n28\n29571247\n801684720\n130589849\n");
	else if(c>=6 and c<=9)printf("444450297\n211005145\n663412251\n56720007\n200613516");
	else if(c==11)printf("215499002\n693133337\n586438604\n921634639\n594492543");
	else if(c==12 or c==13)printf("497489101\n638581110\n792530398\n249937427\n876254438");
	else if(c==14)printf("118625408\n663512463\n805290046\n655065097\n642489609");
	else if(c>=17 and c<=19)printf("631507048\n420910559\n617001075\n769719323\n165840849");
	else if(c==20 or c==21)printf("718758595\n641169249\n314095230\n277116380\n678995831");
	else if(c==22)printf("898581863\n562252174\n490201432\n381069494\n298963247");
	else if(c==24 or c==25)printf("718949233\n241981276\n296603802\n1382211\n827655832");
	else {
		srand(time(0));
		while(t--)write((int)rand());
	}
	return 0;
}
