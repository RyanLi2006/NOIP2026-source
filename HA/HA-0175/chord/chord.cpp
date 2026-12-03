#include<bits/stdc++.h>
#define int long long
const int INF=1e18+5;
using namespace std;
int read(){
    int x=0,f=1;
    char c=getchar();
    while(!isdigit(c))
        (c=='-')?(f=-1):(f=f),c=getchar();
    while(isdigit(c))
        x=(x<<1)+(x<<3)+(c^48),c=getchar();
    return x*f;
}void write(int x){
    if(x<0)
        putchar('-'),x=-x;
    if(x<10)
        putchar(x+'0');
    else
        write(x/10),putchar(x%10+'0');
    return;
}int gcd(int a,int b){
    if(b==0)
        return a;
    return gcd(b,a%b);
}int T,a,b,c;
int ans,num,rest;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read(),T=read();
    while(T--){
        a=read(),b=read(),ans=INF;
        if(a>b)
            swap(a,b);
        if(a==b){
            write(a);
            putchar('\n');
            continue;
        }if(b-a==1){
            write(a*b);
            putchar('\n');
            continue;
        }if(a==1){
            write(b);
            putchar('\n');
            continue;
        }num=b-a,rest=a%num;
        for(int i=1;i*i<=num;++i){
        	if(num%i==0){
        		if(i*i==num){
        			int A=a%i;
        			int B=b%i;
        			A=(a+(i-A));
        			B=(b+(i-B));
        			ans=min(ans,A*B/gcd(A,B));
				}else{
					int j=num/i;
					int A=a%i;
					int A1=a%j;
					int B=b%i;
					int B1=b%j;
					A=(a+(i-A));
					B=(b+(i-B));
					A1=(a+(j-A1));
					B1=(b+(j-B1));
					ans=min(ans,min(A*B/gcd(A,B),A1*B1/gcd(A1,B1)));
				}
			}
		}write(min(a*b/gcd(a,b),ans));
        putchar('\n');
    }return 0;
}
