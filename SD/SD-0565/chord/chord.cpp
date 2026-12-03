#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
inline int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
inline void write(int x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
int lcm(int a,int b){
	return a*b/((int)__gcd(a,b));
}
bool isprime(int x){
    for(int i=2;i*i<=x;i++){
        if(x%i==0&&x!=i) return 0;
    }
    return 1;
}
bool check(int a,int b){
    if(a%2==0&&b%2==0){
        return check(a/2,b/2);
    }
    else if(a-b==1) return 1;
    return 0;
}
int calc(int a,int b){
    int res=0;
    if(a%2==0&&b%2==0){
        res++;
        return calc(a/2,b/2);
    }
    else return res;
}
int calc2(int b,int d){
    if(d/2>=b) return calc2(b,d/2);
    else return d-b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    int c,t;
    c=read(),t=read();
    while(t--){
        int a,b;
        a=read(),b=read();
        int g=1;
        if(__gcd(a,b)!=1){
            g=__gcd(a,b);
            a/=g,b/=g;
        }
        if(a<b) swap(a,b);
        if(a==b){
            write(b*g);
            putchar(endl);
            continue;
        }
        if(a-b==1){
        	write(a*b*g);
        	putchar(endl);
        	continue;
		}
        if(check(a,b)){
            write(calc(a,b)*a*b*g);
            putchar(endl);
            continue;
        }
        if(a%b==0){
            write(a*g);
            putchar(endl);
            continue;
        }
		if(isprime(a-b)&&(a-b>=b)){
			write((2*a-2*b)*g);
			putchar(endl);
			continue;
		}
        int d=a-b;
        if(a%2!=0&&b%2!=0&&a-b<b){
        	a=(a/d+1)*d;
        	b=(b/d+1)*d;
        	write(lcm(a,b)*g);
        	putchar(endl);
        	continue;
		}
		if(a%2!=0&&b%2!=0&&a-b>=b){
            write((a+calc2(b,d))*g);
            putchar(endl);
            continue;
        }
        if(b%2==0&&a%2!=0){
            write((d-b+a)*g);
            putchar(endl);
            continue;
        }
        if(b%2!=0&&a%2==0){
            write(2*d*g);
            putchar(endl);
            continue;
        }
    }
    return 0;
}
