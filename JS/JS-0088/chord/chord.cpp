#include<bits/stdc++.h>
#define gc getchar
#define pc putchar 
#define mp make_pair
#define fir first
#define sec second
#define pb push_back
#define pck pc(' ')
#define pcn pc('\n')
#define wT while(T--)
#define int long long

using namespace std;

int read(){
    int x=0,f=1;
    char ch=gc();
    while(!isdigit(ch) && ch!='-')ch=gc();
    if(ch=='-'){
        f=-1;
        ch=gc();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=gc();
    }
    return x*f;
}

void print(int x){
    if(x<0){
        pc('-');
        x=-x;
    }
    if(x<10){
        pc(x^48);
        return;
    }
    print(x/10);
    pc((x%10)^48);
}

void fileio_AutumnQ(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","r",stdin);
}

vector<int> fact;
signed main(){
    fileio_AutumnQ();
    int testid=read(),T=read();
    wT{

        int n=read();
        int m=read();
        if(m<n)swap(n,m);
        int delta=m-n;
        fact.clear();
        for(int i=1;i*i<=delta;i++){
            if(delta%i)continue;
            fact.pb(i);
            if(i*i!=delta)fact.pb(delta/i);
        }
        int ans=n*m/__gcd(n,m);
        for(int x:fact){
            int add=(n+x-1)/x*x-n;
            int m_new=m+add;
            ans=min(ans,(n+add)*(m+add)/__gcd(n+add,m+add));
        }
        print(ans);
        pcn;
    }
    return 0;
}

/*
AutumnQ(luogu uid=1038710)

Last Dance.

chennie,Cubber,aaa_pig????(i'm not sure),chenmohan,xuanxuanni,offoff,Sving1024,placeholder bless me!
STO TheSky233,LXGOD,SNRJ,rym Orz

08:29 Think out.
08:39 Pretest Passed(6).
*/