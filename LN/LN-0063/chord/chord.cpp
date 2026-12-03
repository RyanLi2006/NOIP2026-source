

#include <bits/stdc++.h>
using namespace std;

//Lzwx!

class node{
    public:
        int n;
};

long long gcd(long long a,long long b){
    return (b==0)?a:gcd(b,a%b);
}
int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c,t;
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;

        if(a==b){//sp:a==b
            cout<<a<<'\n';
            continue;
        }
        else{
            if(a>b)swap(a,b);//always let a<b;
            
            if(b-a==1){
                cout<<a*b<<'\n';//when b-a==1 a+x is primed 2 b+x
                continue;
            }else{//random input
                long long ans=LLONG_MAX;
                for(long long i=0;i<(5*1e5);i++){
                    long long x=a+i,y=b+i;
                    ans=min(ans,((x*y)/gcd(x,y)));
                }
                cout<<ans<<'\n';
            }
        }
    }

    return 0;
}

