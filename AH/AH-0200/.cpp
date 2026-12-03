#include<bits/stdc++.h>
using namespace std;
template <class T>
#define ll long long
#define For(c,a,b) for(int c=a;c<=b;c++)
inline void read(T &x){
	static char ch;
	static bool opt;
	while(!isdigit(ch=getchar()) && ch!='-');
	x=(opt=ch=='-')? 0:ch-'0';
	while(isdigit(ch=getchar()))
		x=(x<<3)+(x<<1)+ch-'0';
	if(opt)x=~x+1;
	return;
}
int main(){
	return 0;
}
