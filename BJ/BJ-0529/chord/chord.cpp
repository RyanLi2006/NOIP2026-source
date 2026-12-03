#include<iostream>
using namespace std;
long long t,a,b,c,ps,rs;
long long gd(long long x,long long y) {
    if(x<y) swap(x,y);
    if(x%y==0) return y;
    return gd(y,x%y);
}
long long lm(long long x,long long y) {
    return x*y/gd(x,y);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>t>>t;
    while(t--) {
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b) {
            cout<<a<<"\n";
            continue;
        }
        rs=0x7f7f7f7f7f7f7f7f;
        c=b-a;
        ps=a/c;
        for(long long i=0;i*i<=c;i++) {
            if(i) {
                if(c%i!=0) continue;
            }
            if(ps*c+i<a) rs=min(rs,lm((ps+1)*c+i,(ps+2)*c+i));
            else rs=min(rs,lm(ps*c+i,(ps+1)*c+i));
            if(i==0 || i==1 || i*i==c) continue;
            if(ps*c+c/i<a) rs=min(rs,lm((ps+1)*c+c/i,(ps+2)*c+c/i));
            else rs=min(rs,lm(ps*c+c/i,(ps+1)*c+c/i));
        }
        cout<<rs<<"\n";
    }
    return 0;
}
