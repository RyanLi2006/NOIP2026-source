#include<bits/stdc++.h>
using namespace std;
long long c,t;long long a,b;
long long gcd(long long a,long long b){
    return (b?gcd(b,a%b):a);
}
long long get(long long a,long long p){
    long long t=a%p;
    if(t==0){
        return 0;
    }
    return p-t;
}

void solve(){
    cin>>a>>b;
    long long t=abs(a-b);
    if(t==0){
        cout<<a<<"\n";
        return ;
    }
    long long min_=LLONG_MAX;
    for(long long i=1;i*i<=t;i++){
        if(t%i==0){
            long long son1=i,son2=t/i;
            long long x1=get(a,son1),x2=get(a,son2);

            min_=min(min_,(a+x1)/gcd(a+x1,t)*(b+x1));
            min_=min(min_,(a+x2)/gcd(a+x2,t)*(b+x2));
        }
    }
    cout<<min_<<"\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        solve();
    }

    return 0;
}
