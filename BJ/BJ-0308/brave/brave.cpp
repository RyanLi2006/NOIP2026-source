#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cstring>
#include<cstdlib>
using namespace std;
const int N=5e5+10;
long long c,t,n,q,lft,rgt,b,y,r,ifl,ifr,der;
long long tim;
int a[N],x[N];
void fstwrite(long long x){
    if(x>=10)fstwrite(x/10);
    putchar(x%10+'0');
}
long long fstread(){
    int s=1;
    long long x=0;
    char ch=getchar();
    while(ch<'0' || ch>'9'){
        if(ch='-') s=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9'){
        x=x*10+(ch-'0');
        ch=getchar();
    }
    return x*s;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=fstread();
    t=fstread();
    while(t--){
        n=fstread();
        q=fstread();
        for(int i=1;i<=n;i++){
            a[i]=fstread();
        }
        for(int i=1;i<=n;i++){
           x[i]=fstread();
        }
        while(q--){
            der=0;
            tim=0;
            ifl=ifr=1;
            b=fstread();
            y=fstread();
            r=fstread();
            if(y<x[1]) ifl=0;
            else lft=upper_bound(x+1,x+1+n,y)-x-1;
            if(y>x[n]) ifr=0;
            else rgt=upper_bound(x+1,x+1+n,y)-x;
            while(tim<=r){
                if((der==0 && ifr==0) || (der==1 && ifl==0)) break;
                if(b<a[rgt] && b<a[lft]) break;
                if(der==0){
                    if(tim+x[rgt]-y>r) break;                        
                    tim+=x[rgt]-y;
                    y=x[rgt];
                    if(b>=a[rgt]){
                        b+=a[rgt];
                        if(rgt<n) rgt++;
                        else ifr=0;
                    }
                    else{
                        der=1;
                    }
                    continue;
                }
                if(der==1){
                    if(tim+y-x[lft]>r) break;                        
                    tim+=y-x[lft];
                    y=x[lft];
                    if(b>=a[lft]){
                        b+=a[lft];
                        if(lft>1) lft--;
                        else ifl=0;
                    }
                    else{
                        der=0;
                    }
                    continue;
                }
            }
            fstwrite(b);
            putchar(' ');
        }
        cout << "\n";
    }
}