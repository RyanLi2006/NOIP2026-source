#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using uint=unsigned int;
using LLL=__int128;
using uLLL=unsigned __int128;
int Type;
template<typename T>
void read(T &x){
    x=0;bool flag=false;char ch=getchar();
    while(ch<'0'||'9'<ch){if(ch=='-')flag=true;ch=getchar();}
    while('0'<=ch&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
    x=(flag?-x:x);
}
template<typename T>
void output(T x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9) output(x/10);
    putchar(x%10+'0');
}
#define debug(x) cerr<<#x<<": "<<x<<"\n";
int n,q;
const int N=5e5;
int a[N+5],X[N+5];
ll pre[N+5];
ll st1[20][N+5],st2[20][N+5];
pair<int,ll> query1(int p,ll x,ll d){
    x=pre[--p]-x;
    for(int i=19;i>=0;--i){
        if(p+(1<<i)<=n&&d>=X[p+(1<<i)]-X[p+1]&&st1[i][p+1]>=x){
            if(p+(1<<i)==n) d=0;
            else d-=X[p+(1<<i)+1]-X[p+1];
            p+=(1<<i);
        }
    }
    return {p,d};
}
pair<int,ll> query2(int p,ll x,ll d){
    x+=pre[p++];
    for(int i=19;i>=0;--i){
        if(p>(1<<i)&&X[p-1]-X[p-(1<<i)]<=d&&st2[i][p-1]<=x){
            if(p-(1<<i)==1) d=0;
            else d-=X[p-1]-X[p-(1<<i)-1];
            p-=(1<<i);
        }
    }
    return {p,d};
}
void Main(int Tid){
    read(n);read(q);
    for(int i=1;i<=n;++i){
        read(a[i]);
        pre[i]=pre[i-1]+a[i];
    }
    for(int i=1;i<=n;++i){
        read(X[i]);
        st1[0][i]=pre[i-1]-a[i];
        st2[0][i]=pre[i]+a[i];
    }
    for(int j=1;j<20;++j){
        for(int i=1;i+(1<<j)-1<=n;++i){
            st1[j][i]=min(st1[j-1][i],st1[j-1][i+(1<<(j-1))]);
            st2[j][i+(1<<j)-1]=max(st2[j-1][i+(1<<j)-1],st2[j-1][i+(1<<(j-1))-1]);
        }
    }
    for(int i=1;i<=q;++i){
        ll bi;int yi;ll ri;
        read(bi);read(yi);read(ri);
        int pos=upper_bound(X+1,X+n+1,yi)-X-1;
        if(pos==n){
            output(bi);
            if(i<q) putchar(' ');
            continue;
        }
        int l=pos,r=pos+1;
        int posi=yi;
        bool dir=1;
        ll last2=bi,last=bi;
        for(int j=0;j<40;++j){
            if(dir){
                if(r==n+1||X[r]-posi>ri){
                    ri=0;
                    break;
                }
                auto boys=query1(r,bi,ri-X[r]+posi);
                pos=boys.first;
                ri=boys.second;
                bi+=pre[pos]-pre[r-1];
                if(ri<=0){
                    ri=0;
                    break;
                }
                r=pos+1;
                posi=X[pos+1];
                dir=0;
            }
            else{
                if(l==0||posi-X[l]>ri){
                    ri=0;
                    break;
                }
                auto bots=query2(l,bi,ri-posi+X[l]);
                pos=bots.first;
                ri=bots.second;
                bi+=pre[l]-pre[pos-1];
                if(ri<=0){
                    ri=0;
                    break;
                }
                l=pos-1;
                posi=X[l];
                dir=1;
            }
            if(j>=5&&last2==bi){
                break;
            }
            last2=last;
            last=bi;
        }
        output(bi);
        if(i<q) putchar(' ');
    }
    putchar('\n');
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int Tcases=1;
    read(Type);
    read(Tcases);
    for(int i=1;i<=Tcases;++i) Main(i);
    return 0;
}
/*
g++ -O2 brave.cpp -o brave -Wall -Wextra -static -std=c++14
*/