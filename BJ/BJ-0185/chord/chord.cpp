#include<bits/stdc++.h>
using namespace std;
const long long INF=2e18;
vector<long long> e;
long long a,b,c;
vector<long long> v;
long long ans=0;
long long gcd(long long a,long long b){
    if(b==0) return a;
    return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        ans=INF;
        v.clear(),e.clear();
        cin>>a>>b;
        ans=a*b/gcd(a,b);
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a>b) swap(a,b);
        c=b-a;

        if(c<a){
            long long o=(a+c-1)/c*c;
            ans=o*(b-a+o)/gcd(o,b-a+o);
            cout<<ans<<endl;
            continue;
        }

        for(long long i=2;i*i<=c;i++){
            while(c%i==0){
                c/=i;
                e.push_back(i);
            }
        }
        if(c!=1) e.push_back(c);
        int n=e.size();
        int m=n/2;
        for(int k=0;k<(1<<m);k++){
            long long p=1;
            for(int i=0;i<m;i++){
                if(k&(1<<i)){
                    p*=e[i];
                }
            }

            v.push_back(p);
        }
        //cout<<endl;
        sort(v.begin(),v.end());
        for(int k=0;k<(1<<(n-m));k++){
            long long p=1;
            for(int i=0;i<n-m;i++){
                if(k&(1<<i)){
                    p*=e[i+m];
                }
            }

            long long d=(p+a-1)/p;
            auto i=lower_bound(v.begin(),v.end(),d);
            if(i!=v.end()){
                long long g=v[i-v.begin()];
                g=g*p;

                ans=min(ans,b+g-a);
            }

        }
        cout<<ans<<endl;
    }
    return 0;

}
