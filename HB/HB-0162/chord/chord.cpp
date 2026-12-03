#include<bits/stdc++.h>
using namespace std;
vector <long long> yin;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        yin.clear();
    yin.push_back(0);
        long long a,b;
    cin>>a>>b;
    if(a==b){
        cout<<a<<'\n';
        continue;
    }
    if(a>b) swap(a,b);
    long long d=b-a;
    double o=sqrt(d);
    long long f=d;
    for(int i=1;i<=o+1;i++){
        if(f%i==0){
            f/=i;
            yin.push_back(i);
            yin.push_back(f);
        }
    }
    if(f>1) yin.push_back(f);
    long long e=a/d;
    a-=e*d;
    long long ans=1e18;
    for(int i=0;i<yin.size();i++){
        if(yin[i]>=a) {
            ans=min(ans,yin[i]);
        }
    }
    //cout<<ans<<" "<<d<<" "<<e<<" "<<a<<'\n';
    long long p=e*d+ans;
    long long q=(e*d+ans)+d;
    long long k=__gcd(p,q);
    //cout<<p<<" "<<q<<'\n';
    long long res=p*q/k;
    cout<<res<<'\n';
    }

    return 0;
}
