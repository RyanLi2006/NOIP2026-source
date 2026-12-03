#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace IO{
	inline ll read(){
		ll res=0;
		bool flg=true;
		char c=getchar();
		while(c<'0'||'9'<c){
			if(c=='-') flg=false;
			c=getchar();
		}
		while('0'<=c&&c<='9'){
			res=(res<<3)+(res<<1)+(c&15);
			c=getchar();
		}return flg?res:-res;
	}
	inline void print(ll num){
		if(num>9) print(num/10);
		putchar('0'+num%10);
		return;
	}
	inline void write(ll num){
		if(num<0) putchar('-'),num=-num;
		print(num);
		putchar(' ');
		return;
	}
}
using namespace IO;

int main(){
	while(true){
//		system("data.exe > cin.in");
//		system("chord.exe < cin.in > cout.out");
//		system("bl.exe < cin.in > ans.ans");
		system("data.o ");
		system("chord.o ");
		system("bl.o ");
		if(system("fc cout.out ans.ans")){
			puts("WA");
			return 0;
		}
		puts("AC");
	}
	return 0;
}
/*







*/
