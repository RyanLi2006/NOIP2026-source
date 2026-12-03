
#include <bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b,u,v;

long long myceil(){
    return u/v+(u%v==0?0:1);
}   
long long gcd(long long a,long long b){
    return b==0?a:gcd(b,a%b);
}
long long lcm(long long a,long long b){
    return a/gcd(a,b)*b;
}
void work(){
    if(a>b) swap(a,b);
    if(a==b){
        cout<<b<<'\n';
        return ;
    }
    u=a,v=b-a;
    bool f=0;
    if(u<v){
        swap(u,v);
        f=1;
    }
    if(f){
        long long x=0;
        vector<int> vec;
        for(int i=1;i*i<=u;i++){
            if(u%i==0){
                vec.push_back(i);
                if(u/i!=i){
                    vec.push_back(u/i);
                }
            }
        }
        sort(vec.begin(),vec.end());
        long long z=lower_bound(vec.begin(),vec.end(),v)-vec.begin();
        x=vec[z]-v;
        a+=x;
        b+=x;
        // long long x=(u/v)*u-v;
        // a+=x;
        // b+=x;
    }
    else{
        long long x=myceil()*v-u;
        a+=x;
        b+=x;
    }
    long long ans=lcm(a,b);
    cout<<ans<<'\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        work();
    }
    return 0;
}