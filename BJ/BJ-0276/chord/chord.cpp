#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long x,y;
unsigned long long ans;
unsigned long long gcd(long long a,long long b){
    if(b==0) return a;
    return gcd(b,a%b);
}
unsigned long long lcd(long long a,long long b){
    return a/gcd(a,b)*b;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>x>>y;
        if(x<y) swap(x,y);
        if(x==y||y==1) {
                cout<<x<<"\n";
                continue;
        }
        ans=LONG_MAX;
        unsigned long long tmp=x-y;
        unsigned long long cnt=tmp;
        if(cnt<y){
            for(long long p=1;cnt<y;p=1){
            while(cnt+p*tmp<y) p*=2;
            if(p==1){
                cnt+=tmp;
                break;
            }
            p/=2;
            cnt+=p*tmp;
        }
        }
        for(long long i=1;i*i<=cnt;i++){
            if(cnt%i!=0) continue;
            if(cnt/i<y) break;
            ans=min(ans,lcd(cnt/i,cnt/i-y+x));
        }
        cout<<ans<<"\n";

    }

    return 0;
}
