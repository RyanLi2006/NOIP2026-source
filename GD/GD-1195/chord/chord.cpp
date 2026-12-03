#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long calc(long long d){
    long long aa,bb;
    aa=a;
    bb=b;
    long long r=a%d;
    r=(d-r)%d;
    aa+=r;
    bb+=r;
    long long gc=__gcd(aa,bb);
    return aa/gc*bb;
}
void work(){
    cin>>a>>b;
    if(a==b){
        cout<<a<<"\n";
        return;
    }
    long long n=abs(a-b);
    long long res=a*b;
    for(int i=1;i*i<=n;i++){
        if(n%i!=0)continue;
        res=min(res,calc(i));
        res=min(res,calc(n/i));
    }
    cout<<res<<"\n";
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)work();
}