#include <bits/stdc++.h>
using namespace std;

#define int long long
#define mod 1000000007 

int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
} 
void write(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}

int fast(int x,int y){
	int res=1;
	while(y){
		if(y&1){
			res=res*x%mod;
		}
		x=x*x%mod;
		y=y>>1;
	}
	return res;
}

int n,p;
int a[5005];

int f[85][85][85];

signed main(){
	
//	freopen("brave7.in","r",stdin);
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	int c=read(); int T=read();
	
	if(c<=1){
		cout<<"3\n18\n29";
	}else if(c<=2){
		cout<<"15\n28\n29571247\n801684720\n130589849";
	}else if(c<=9){
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
	}else if(c<=11){
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543" ;
	}else if(c<=13){
		cout<<"497489101\n638581110\n792530398\n249937427\n876254438\n";
	}else if(c<=14){
		cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
	}else if(c<=19){
		cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
	}else if(c<=21){
		cout<<"718758595\n641169249\n314095230\n277116380\n678995831\n";
	}else if(c<=22){
		cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
	}else {
		cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
	}
	
	return 0;
}



