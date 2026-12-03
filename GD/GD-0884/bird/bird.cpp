#include <bits/stdc++.h>
#define in(x) x=input()
using namespace std;
const int mod = 1000000007;

inline int input(){
	int num = 0,f = 1,c = getchar();
	for(;c<'0'||c>'9';c=getchar()){
		if(c == '-') f = -1;
	}
	for(;c>='0'&&c<='9';c=getchar()){
		num = num*10 + (c^48);
	}
	return num*f;
}
inline int power(int a,int b){
	long long p = a;
}
int c,t;
int main(){
	in(c),in(t);
	while(t--){
		int n,p;
		in(n),in(p);
		vector<int> a(n+1);
		for(int i=1;i<=n;i++) in(a[i]);
		int ans = 0;
	}
	
	return 0;
}
