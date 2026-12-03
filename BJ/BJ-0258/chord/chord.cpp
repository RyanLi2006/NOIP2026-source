#include<bits/stdc++.h>
using namespace std;
int c,t;
int a,b;
int aa,bb;
int fenshu;
long long gcd(long long  a,long long  b){
    if(b==0)return a;
    if(a<b)return gcd(b,a);
    return gcd(b,a%b);
}
long long lcm(long long  a,long long  b){
    return a/gcd(a,b)*b;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        aa=min(a,b);
        bb=max(a,b);
        int c=bb-aa;
        if(c==0){
            cout<<aa<<endl;
            continue;
        }
        if(aa<c){
            for(fenshu=c/aa;fenshu>=1;fenshu--){
                if(c%fenshu==0)break;
            }
            cout<<c/fenshu*(fenshu+1)<<endl;
            continue;
        }
        long long x=(aa-1)/c+1,y=(bb-1)/c+1;
        long long ans=lcm(x,y)*c;
        cout<<ans<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
