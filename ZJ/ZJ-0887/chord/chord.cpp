#include<bits/stdc++.h>
#define U(a,b,c) for(int a=b;a<=c;a++)
#define D(a,b,c) for(int a=b;a>=c;a--)
#define int long long
using namespace std;
int readint(){
    int x=0,k=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') k=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*k;
}
void writeint(int x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) writeint(x/10);
    putchar(x%10+'0');
}
int prime(int n,int m){
    int x=m-n;
    if(x==0) return m;
    U(i,1,sqrt(x))
        if(x%i==0)
            if(i>=n) return m+(i-n);
    D(i,sqrt(x),1)
        if(x%i==0)
            if(x/i>=n) return m+(x/i-n);
    int Del=(m+x-1)/x*x-m;
    return (m+Del)/__gcd(m+Del,n+Del)*(n+Del);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    int sid=readint(),T=readint();
    while(T--){
        int n=readint(),m=readint();
        if(n>m) swap(n,m);
        writeint(prime(n,m));
        putchar('\n');
    }
}
/*
Ending
New Start
Bye my friends
*/