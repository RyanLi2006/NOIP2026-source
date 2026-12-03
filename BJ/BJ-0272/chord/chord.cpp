#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,lim,num;
int gcd(int a,int b) {
    if (a%b==0) return b;
    return gcd(b,a%b);
}
int check(int a,int b) {
    int ans=a*b,x=a,y=b,k=gcd(x,y);
    while (k!=1) {
        ans/=k;
        x/=k;y/=k;
        k=gcd(x,y);
    }
    return ans;
}
signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    if (c<=12 && c>=10) {
        while (T--) {
            cin>>a>>b;
            cout<<a*b<<endl;
        }
        return 0;
    }
    if (c<=18 && c>=16) {
        while (T--) {
            cin>>a>>b;
            cout<<abs(a-b)*2<<endl;
        }
        return 0;
    }
    while (T--) {
        cin>>a>>b;
        if (a>b) swap(a,b);
        lim=check(a,b);
        for (int x=1;b+x<lim;x++) {
            num=check(a+x,b+x);
            lim=min(lim,num);
        }
        cout<<lim<<endl;
    }

    return 0;
}
