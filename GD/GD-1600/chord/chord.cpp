#include <bits/stdc++.h>
using namespace std;
long long a,b,p,s,c;
int ca,t;
long long cn(long long m,long long n){
	if (n%m==0)return m;
    return cn(n%m,m);
}
void sep(long long x){
	for (long long i=2;i*i<=x;i++){
		if (x%i!=0)continue;
		long long m=(a+i-1)/i;
		long long n=m-x/i;
		long long pp=cn(m,n);
		long long ss=m*n*i/pp;
		if (ss<s)s=ss;
		long long j=x/i;
		m=(a+j-1)/j;
		n=m-x/j;
		pp=cn(m,n);
		ss=m*n*j/pp;
		if (ss<s)s=ss;
	}
    long long j=x;
	long long m=(a+j-1)/j;
	long long n=m-x/j;
	long long pp=cn(m,n);
	long long ss=m*n*j/pp;
	if (ss<s)s=ss;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> ca >> t;
	while (t--){
		cin >> a >> b;
	    if (a<b)swap(a,b);
	    p=cn(b,a);
	    s=a*b/p;
	    c=a-b;
	    sep(c);
	    cout << s << endl;
	}
	return 0;
} 
