#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef vector<pair<LL,LL>> PLL;
const int N=1;
LL c,t;

LL gcd(LL a,LL b){
    if(b==0)return a;
    return gcd(b,a%b);
}
/*
LL getx(LL a,LL b){
    PLL p;
    LL num=0,mx=b,lx=0,ans=0,k=b-a;
    for(LL i=2;i<=k/i;i++){
        LL j=0;
        while(k%i==0)k/=i,j++;
        p.push_back({i,j});
    }
    // k is a prime number
    if(k==b-a)return -1;
}
*/
int main(){
    freopen("chord.in","r",stdin);//!!!!!
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        LL a,b;
        cin>>a>>b;//a is less
        if(a>b)swap(a,b);
        if(b-a==1){
                cout<<a*b<<endl;
                continue;
        }
        else if(b%a==0){
                cout<<b<<endl;
                continue;
        }
        else{
            LL k=b-a,flag=0;

            if(k<a){
                cout<<a*b/gcd(b,a)<<endl;
                continue;
            }
            for(int i=2;i<k/i;i++){
                if(k%i==0)flag=1;
            }
            if(flag){
            for(int i=a;i<=k;i++){
                if(k%i==0){
                    cout<<k+i<<endl;
                    break;
                }
            }
            }else{
                cout<<2*k<<endl;
            }
        }
    }
}
