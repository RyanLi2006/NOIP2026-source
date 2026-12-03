#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int ct,T;
    cin>>ct>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(b%a==0){
            cout<<b<<"\n";
            continue;
        }
        int pc=__gcd(a,b);
        a/=pc,b/=pc;
        if(b-a==1){
            cout<<b*a/__gcd(a,b)*pc<<"\n";
            continue;
        }
        int v=(b-a)/a,vt=b-a;
        for(int i=v;i>1;i--){
            if(vt/i>=a&&vt%i==0)vt/=i;
            else if(vt/i<a)break;
        }
        int tt=vt-a%vt;
        a+=tt,b+=tt;
        cout<<a*b/__gcd(a,b)*pc<<"\n";
    }
    return 0;
}
