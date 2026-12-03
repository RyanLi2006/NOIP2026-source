#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll read(){
    ll x=0,nf=1;char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')nf=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*nf;
}

ll gcd(int x,int y){
    if(x<y) swap(x,y);

    if(x==y || y==0) return x;

    return gcd(y,x-y);
}


int c,t;
ll a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    //freopen("data/chord/chord6.in","r",stdin);
    c=read();t=read();
    while(t--){
        a=read();b=read();
        if(a<b) {
            ll tmp=a;
            a=b;
            b=tmp;
        };
        //printf("%lld %lld]\n",a,b);
        if(a-b==1){
            printf("%lld",a*b);
        }
        else if(a%b==0){
            printf("%lld",a);
        }
        else{
            while(a%b!=0){++a;++b;}
            printf("%lld",a);
            }
        printf("\n");
    }

    fclose(stdin);
    fclose(stdout);
}
