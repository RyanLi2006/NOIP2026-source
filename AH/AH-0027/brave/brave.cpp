#include <bits/stdc++.h>
using namespace std;
#define upp(x,y,z) for(x=(y);x<=(z);x++)
#define low(x,y,z) for(x=(y);x>=(z);x--)
#define fs(x) fixed<<setprecision(x)
#define pb push_back
#define ub upper_bound
#define lb lower_bound
#define fi first
#define se second
#define ll long long
#define line '\n'
const int ext=0xf; const int N=1e6+ext; const int mod=998244353; const ll inf=0x3fffffffffffffff;
template<typename t0,typename t1> void ckmax(t0 &x,t1 y){if(x<y){x=y;} }
template<typename t0,typename t1> void ckmin(t0 &x,t1 y){if(x>y){x=y;} }
void code(); void io(); void perf(); int main(){io(); code(); perf(); return 0;}
bool mb;
int c,t,n,q,yy,mid,pos,prel,prer,ss,tt,lx,rx; ll b,r,le,ri,a[N],s[N],mx[N],xx[N];
void code(){
    int i,j; cin>>c>>t; while(t--){
        cin>>n>>q; upp(i,1,n){cin>>a[i];} upp(i,1,n){cin>>xx[i];}
        while(q--){
            cin>>b>>yy>>r; pos=ub(xx+1,xx+1+n,yy)-xx-1;
            // if(c>=10){cout<<b<<line; continue;}
            // cerr<<pos<<line;
            s[pos]=s[pos+1]=0; mx[pos]=a[pos]; mx[pos+1]=a[pos+1];
            le=ri=0; prel=pos; prer=pos+1;
            low(i,pos-1,0){s[i]=s[i+1]+a[i+1]; mx[i]=max(a[i]-s[i],mx[i+1]);}
            upp(i,pos+2,n+1){s[i]=s[i-1]+a[i-1]; mx[i]=max(a[i]-s[i],mx[i-1]);}
            while(1){
                ss=prer; tt=ub(xx+pos+1,xx+n+1,r+yy)-xx-1;
                while(ss<=tt){mid=ss+tt>>1; if(mx[mid]+ri>b){tt=mid-1;} else{ss=mid+1;} }
                rx=ss; b+=s[ss]-ri; ri=s[ss]; r-=(xx[ss]-yy)<<1;
                if(rx==n+1){break;}
                ss=lb(xx+1,xx+pos+1,yy-r)-xx; tt=prel;
                while(ss<=tt){mid=ss+tt>>1; if(mx[mid]+le>b){ss=mid+1;} else{tt=mid-1;} }
                lx=tt; b+=s[tt]-le; le=s[tt]; r-=(yy-xx[tt])<<1;
                if(lx==0){break;}
                if((lx==prel)&&(rx==prer)){break;}
                prel=lx; prer=rx;
            }
            cout<<b<<' ';
        }
        cout<<line;
    }
}
bool me;
void io(){
    freopen("brave.in","r",stdin); freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
}
void perf(){
    // cerr<<"Time used:"<<fs(3)<<(1.0*clock()/CLOCKS_PER_SEC)<<"s."<<endl;
    // cerr<<"Memory used:"<<fs(3)<<fabs(1.0*(&me-&mb)/1024.0/1024.0)<<"MB."<<endl;
}
/*
cd ~/draft && ulimit -s 1048576
g++ brave.cpp -std=c++14 -O2 -Wall -fsanitize=address,leak,undefined -o brave && ./brave
g++ brave.cpp -std=c++14 -O2 -Wall -o brave && ./brave < brave1.in > brave.out && diff -b brave.out brave1.ans
g++ brave.cpp -std=c++14 -O2 -Wall -o brave && ./brave < brave2.in > brave.out && diff -b brave.out brave2.ans
g++ brave.cpp -std=c++14 -O2 -Wall -o brave && ./brave < brave3.in > brave.out && diff -b brave.out brave3.ans
g++ brave.cpp -std=c++14 -O2 -Wall -o brave && ./brave < brave4.in > brave.out && diff -b brave.out brave4.ans
g++ brave.cpp -std=c++14 -O2 -Wall -o brave && ./brave < brave5.in > brave.out && diff -b brave.out brave5.ans
*/