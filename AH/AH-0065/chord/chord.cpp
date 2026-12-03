#include<bits/stdc++.h>
using namespace std;
#define int long long
#define space putchar(' ')
#define endl putchar('\n')
inline int read();
inline void write(int x);
const int INF=0x3f3f3f3f3f3f3f3f;

void solve() {
    int x=read(),y=read();
    if(x>y) swap(x,y);
    int d=abs(x-y);
    vector<int> yin;
    for(int i=2;i*i<=d;++i) {
        bool flag=0;
        while(d%i==0) d/=i,flag=1;
        if(flag) yin.push_back(i);
    }
    if(d>1) yin.push_back(d);
    yin.push_back(1);
    sort(yin.begin(),yin.end());
    int ans=x/(int)__gcd(x,y)*y;
    d=abs(x-y);
    if(!d) {
        write(ans);
        endl;
        return;
    }
    for(auto v:yin) {
        //write(v),space;
        int now=abs(x-y)/v;
        int e=(-d+sqrt(d*d+4*d*max(x,y)/v))/(2*now);
        while(now*(e*e+v*e)<max(x,y)) e++;
        while(1) {
            int nans=now*(e*e+v*e);
            //write(now),space,write(e),space,write(nans),space;
            int f=v+e;
            int jia=abs(f*x-e*y)/v;
            if(nans>=ans) break;
            //write(jia),endl;
            if(nans%(x+jia)==0&&nans%(y+jia)==0) {
                ans=min(ans,nans);
                break;
            }
            ++e;
        }
    }
    write(ans);
    endl;
}

signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=read(),t=read();
    while(t--) solve();
    return 0;
}

inline int read() {
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9') {
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9') {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}

inline void write(int x) {
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
