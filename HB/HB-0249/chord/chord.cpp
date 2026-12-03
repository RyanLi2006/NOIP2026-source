#include<bits/stdc++.h>
#define LL long long

using namespace std;

LL t,a,b;

inline LL getans(LL a,LL b,LL x){
    return (a+x)/__gcd(a+x,b+x)*(b+x);
}

inline LL du(LL a,LL b,LL k){
    LL x=k-a;
    x=(k*(LL)(100000000000000000LL/k)+x)%k;
    return getans(a,b,x);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c;
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        LL k=b-a;
        LL ans=getans(a,b,0);
        for(LL i=1;i*i<=k;i++){
            if(k%i==0){
                ans=min(ans,du(a,b,i));
                ans=min(ans,du(a,b,k/i));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}

/*

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999


0 4
1 1
1000 1
4 13
999 1000

0 1
398999 1198999
*/