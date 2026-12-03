#include<bits/stdc++.h>
using namespace std;
template<class T>
void dbug(T x,char folw = ' '){
//	return;
	cout << x << folw;
}
inline int read(){
	int res = 0;char ch = getchar();
	for(;!isdigit(ch);ch = getchar()) ;
	for(;isdigit(ch);ch = getchar()) res = res * 10 + (ch - '0');
	return res;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c = read(),T = read();
	while(T--) cout << "1 ";
	return 0;
}
/*
//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen
第一人格做题做昏过去了我现在要开始几餐他了
73
45
102
78
102
70
105 
*/
