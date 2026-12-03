#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long m,long long n){
    if(m<n){
        swap(m,n);
    }
    if(m%n==0){
        return n;
    }
    return gcd(n,m%n);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>c>>t;
    for(int i=1;i<=t;++i){
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        if(b%a==0){
            cout<<b<<"\n";
            continue;
        }
        long long x=b-a,mi=1e18;
        if(x==0){
            cout<<a<<"\n";
            continue;
        }
        if(16<=c&&c<=18){
            mi=a*b;
            long long diff=(x-a%x)%x;
            mi=min(mi,(a+diff)*(b+diff)/gcd((a+diff),(b+diff)));
            cout<<mi<<"\n";
            continue;
        }
        for(long long j=1;j<=x;++j){
            if(x%j!=0){
                continue;
            }
            long long diff=(j-a%j)%j;
            mi=min(mi,(a+diff)*(b+diff)/gcd((a+diff),(b+diff)));
        }
        cout<<mi<<"\n";
    }
    return 0;
}