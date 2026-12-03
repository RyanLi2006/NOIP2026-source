#include<bits/stdc++.h>
using namespace std;

int c,t;
unsigned long long a,b,ab,i,g,aa,bb;

unsigned long long qrl(){
    unsigned long long qr=0;
    char ch=getchar();
    while(ch<'0' || ch>'9')
        ch=getchar();
    while(ch>='0' && ch<='9'){
        qr=qr*10+ch-'0';
        ch=getchar();
    }
    return qr;
}

inline unsigned long long gcd(unsigned long long n,unsigned long long m){
    return m ? gcd(m,n%m) : n;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        a=qrl();
        b=qrl();
        if(a>b){
            ab=a;
            a=b;
            b=ab;
        }
        g=gcd(a,b);
        aa=a;
        bb=b;
        if(g){
            aa/=g;
            bb/=g;
        }
        if(!g)
            g=1;
        if(aa==bb-1){
            cout<<aa*bb*g<<'\n';
            continue;
        }
        i=0;
        if(c>=16 && c<=18)
            for(;(b+i)%(a+i);i+=(b+i)%(a+i));
        else
            for(;(b+i)%(a+i);i+=g);
        cout<<b+i<<'\n';
    }
    return 0;
}
