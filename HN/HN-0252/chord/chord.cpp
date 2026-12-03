#include<bits/stdc++.h>
using namespace std;
const int N=1000010;
__int128 T,c,a,b;
__int128 read(){
    __int128 x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x*10+(__int128)(ch-'0'));
        ch=getchar();
    }
    return x*f;
}
void write(__int128 x){
    if(x<0){
        putchar('-');
        x*=-1;
    }
    if(x>9){
        write(x/10);
    }
    putchar((char)(x%10+'0'));
}
__int128 gcd(__int128 x,__int128 y){
	if(x==0)return 1;
	if(y%x==0){
		return x;
	}
	return gcd(y%x,x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    c=read();T=read();
    while(T--){
        a=read();b=read();
        if(a>b)swap(a,b);
        if(b-a==1){
			write(b*a);
			putchar('\n');
			continue;
		}
		/*if(a*2>b){
			__int128 x=gcd(a,b);
			//write(x);
			if(x==1){
				write(b*a);
			}else{
				write((b/x)*(a/x)*x);
			}
			putchar('\n');
			continue;
		}*/
		if(c<=18&&c>=16){
			if(b>=a*2){
				write((b-a)*2);
				putchar('\n');
				continue;
			}else{
				write(b*a);
				putchar('\n');
				continue;
			}
		}
        for(long long i=0;i<=1e18;i++){
            if(gcd(a+i,b+i)==a+i){
                write(b+i);
                putchar('\n');
                break;
            }
        }
    }
    


    return 0;
}
