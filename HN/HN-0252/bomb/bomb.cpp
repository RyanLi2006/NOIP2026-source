#include<bits/stdc++.h>
using namespace std;
const int N=5010;
__int128 T,c,n,p,a[N],b[N],x,st,k,u,v;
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
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
    c=read();T=read();
    while(T--){
        n=read();p=read();
        for(int i=1;i<=n;i++){
           a[i]=read();
           b[i]=read();
       }
        for(int i=1;i<=n;i++){
			u=read();v=read();
       }
       for(int i=1;i<=p;i++){
           x=read(),st=read(),k=0;
           for(int i=1;i<=n-x;i++){
				k=max(b[i],k+a[i]);
           }
           write(k);
       }
    }
    


    return 0;
}
