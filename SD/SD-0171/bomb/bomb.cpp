#include<bits/stdc++.h>
using namespace std;

namespace smilemask{
	#define rd read()
	inline int read(){
		int num=0,sign=1;char ch=getchar();
		while(!isdigit(ch)){
			if(ch=='-') sign=-1;
			ch=getchar();
		}while(isdigit(ch)){
			num=(num<<1)+(num<<3)+ch-'0';
			ch=getchar();
		}return num*sign;
	}
	void Main(){
		puts("gunmu");
	}
}

signed main(){
	smilemask::Main();
	return 0;
}
//这是啥题啊，完全不会bro 
