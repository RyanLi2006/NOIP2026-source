#include<bits/stdc++.h>
using namespace std;
long long ans=1e18;
long long gcd(long long x,long long y){
    if(x<y){
        swap(x,y);
    }
    if(y==0){
        return x;
    }
    return gcd(y,x%y);
}
void work(long long a,long long b){
    if(a>b){
        swap(a,b);
    }
    for(long long x=0;b+x<=1LL*a*b/gcd(a,b);x++){
        if(b+x>ans){
            break;
        }
        if(1LL*(a+x)*(b+x)/gcd(a+x,b+x)<ans){
            ans=1LL*(a+x)*(b+x)/gcd(a+x,b+x);
        }
    }
    return;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    long long c,t;
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        ans=1e18;
        if(max(a,b)>1000){
            if(abs(a-b)==1){
                cout<<1LL*a*b<<"\n";
                continue;
            }
            if(a>b){
                swap(a,b);
            }
            if(a<=b-a){
                cout<<2*(b-a)<<"\n";
            }
            else{
                cout<<1LL*(((a-1)/(b-a)+1)*(b-a))*(((b-1)/(b-a)+1)*(b-a))/gcd((((a-1)/(b-a)+1)*(b-a)),(((b-1)/(b-a)+1)*(b-a)));
                cout<<"\n";
            }
            continue;
        }
        work(a,b);
        cout<<ans<<"\n";
    }
    return 0;
}

