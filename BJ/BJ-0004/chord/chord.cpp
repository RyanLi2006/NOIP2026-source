#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
    int s=0,w=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')w=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();
    return s*w;
}
void solve(){
    int aa=read(),bb=read(),a=aa/__gcd(aa,bb),b=bb/__gcd(aa,bb);
    if(a>b)swap(a,b);int x=b-a;
    if(x==1){cout<<a*b*__gcd(aa,bb)<<"\n";return ;}
    if(x%a==0){cout<<b*__gcd(aa,bb)<<"\n";return ;}
    if(x>a){vector<int>v;
        for(int i=1;i<=sqrt(x);i++){
            if(x%i==0)v.push_back(i),v.push_back(x/i);
        }sort(v.begin(),v.end());int t=0;
        for(auto u:v)if(u>=a){t=u;break;}
        int ca=t*__gcd(aa,bb),cb=(b+t-a)*__gcd(aa,bb);
        cout<<ca*cb/__gcd(ca,cb)<<"\n";return ;
    }int t=x*(a/x+1),ca=t*__gcd(aa,bb),cb=(b+t-a)*__gcd(aa,bb);
    cout<<ca*cb/__gcd(ca,cb)<<"\n";return ;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    read();int t=read();
    while(t--)solve();
    return 0;
}

//g++ -std=c++14 -O2 A.cpp -o A

