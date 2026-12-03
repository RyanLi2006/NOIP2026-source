#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read(){
    ll x=0,f=1;
    char ch=getchar_unlocked();
    while(!isdigit(ch)){
        if(ch=='-')
            f=-1;
        ch=getchar_unlocked();
    }
    while(isdigit(ch)){
        x=x*10+ch-'0';
        ch=getchar_unlocked();
    }
    return x*f;
}
void write(ll x){
    if(x<0){
        x=-x;
        putchar_unlocked('-');
    }
    if(x>9)
        write(x/10);
    putchar_unlocked(x%10+'0');
}
const int N=5e5+10;
int c,T;
ll a[N],x[N];
bool flag[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),T=read();
    while(T--){
        ll n=read(),q=read();
        for(int i=1;i<=n;i++)
            a[i]=read();
        for(int i=1;i<=n;i++)
            x[i]=read();
        while(q--){
            ll b=read(),y=read(),r=read(),f=1;
            if(1<=c&&c<=6&&c!=3){
                x[0]=-1e17;
                x[n+1]=1e17;
                fill(flag+1,flag+n+1,0);
                ll pos=upper_bound(x+1,x+n+1,y)-x;
                while(r>0){
                    if(llabs(y-x[pos])<=r){
                        r-=llabs(y-x[pos]);
                        if(b>=a[pos]){
                            b+=a[pos];
                            flag[pos]=1;
                        }
                        else
                            f=-f;
                        y=x[pos];
                        if(f==1){
                            pos++;
                            while(flag[pos]&&pos<=n)
                                pos++;
                        }
                        else{
                            pos--;
                            while(flag[pos]&&pos>=1)
                                pos--;
                        }
                    }
                    else
                        break;
                }
            }
            else if(15<=c&&c<=17){
                x[0]=y;
                for(int i=1;i<=n;i++){
                    if((r>=(x[i]-x[i-1]))&&b>=a[i]){
                        b+=a[i];
                        r-=(x[i]-x[i-1]);
                    }
                    else
                        break;
                }
            }
            write(b),putchar_unlocked(' ');
        }
        putchar_unlocked('\n');
    }
    return 0;
}
//g++ brave.cpp -O2 -std=c++14 -Wall -static -o brave