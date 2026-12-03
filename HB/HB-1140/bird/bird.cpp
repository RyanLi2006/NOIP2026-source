#include<bits/stdc++.h>
#define int long long
using namespace std;

const int mod=1e9+7;
int a[5001];

int mi(int a,int b){
    int res=1;
    while(b!=0){
        if(b&1) res*=a;
        res%=mod;
        a=a*a%mod;
        b>>=1;
    }
    return res%mod;
}

signed main(){
    //Oct31==Dec25?
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,p;
        cin>>n>>p;
        p%=mod;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(n==1){
            if(a[1]!=1){
                cout<<(mi(p,a[1])+mi(p,1))%mod<<endl;
            }else{
                cout<<p<<endl;
            }
        }else if(n==2){
            int l=0;
            unordered_map<string,bool>k;
            k[to_string(a[1]*10+a[2])]=1;
            l+=mi(p,a[1]+a[2])%mod;
            if(!k.count(to_string(10+a[2]))){
                k[to_string(10+a[2])]=1;
                l=(l+mi(p,1+a[2])%mod)%mod;
            }
            if(!k.count(to_string(a[1]*10+2))){
                k[to_string(a[1]*10+2)]=1;
                l=(l+mi(p,a[1]+2)%mod)%mod;
            }
            if(!k.count(to_string(11))){
                k[to_string(11)]=1;
                l=(l+mi(p,2)%mod)%mod;
            }
            if(!k.count(to_string(22))){
                k[to_string(22)]=1;
                l=(l+mi(p,4)%mod)%mod;
            }
            if(!k.count(to_string(12))){
                k[to_string(12)]=1;
                l=(l+mi(p,3)%mod)%mod;
            }
            cout<<l<<endl;
        }else if(n==3){
            int l=0;
            unordered_map<string,bool>k;
            k[to_string(a[1]*100+a[2]*10+a[3])]=1;
            l+=mi(p,a[1]+a[2]+a[3])%mod;
            if(!k.count(to_string(100+a[2]*10+a[3]))){
                k[to_string(100+a[2]*10+a[3])]=1;
                l=(l+mi(p,1+a[2]+a[3])%mod)%mod;
            }
            if(!k.count(to_string(a[1]*100+20+a[3]))){
                k[to_string(a[1]*100+20+a[3])]=1;
                l=(l+mi(p,a[1]+2+a[3])%mod)%mod;
            }
            if(!k.count(to_string(a[1]*100+a[2]*10+3))){
                k[to_string(a[1]*100+a[2]*10+3)]=1;
                l=(l+mi(p,a[1]+a[2]+3)%mod)%mod;
            }
            if(!k.count(to_string(110+a[3]))){
                k[to_string(110+a[3])]=1;
                l=(l+mi(p,2+a[3])%mod)%mod;
            }
            if(!k.count(to_string(220+a[3]))){
                k[to_string(220+a[3])]=1;
                l=(l+mi(p,4+a[3])%mod)%mod;
            }
            if(!k.count(to_string(120+a[3]))){
                k[to_string(120+a[3])]=1;
                l=(l+mi(p,3+a[3])%mod)%mod;
            }
            if(!k.count(to_string(103+a[2]*10))){
                k[to_string(103+a[2]*10)]=1;
                l=(l+mi(p,4+a[2])%mod)%mod;
            }
            if(!k.count(to_string(a[1]*100+23))){
                k[to_string(a[1]*100+23)]=1;
                l=(l+mi(p,a[1]+5)%mod)%mod;
            }
            if(!k.count(to_string(a[1]*100+22))){
                k[to_string(a[1]*100+22)]=1;
                l=(l+mi(p,a[1]+4)%mod)%mod;
            }
            if(!k.count(to_string(a[1]*100+33))){
                k[to_string(a[1]*100+33)]=1;
                l=(l+mi(p,a[1]+6)%mod)%mod;
            }
            if(!k.count(to_string(111))){
                k[to_string(111)]=1;
                l=(l+mi(p,3)%mod)%mod;
            }
            if(!k.count(to_string(222))){
                k[to_string(222)]=1;
                l=(l+mi(p,6)%mod)%mod;
            }
            if(!k.count(to_string(333))){
                k[to_string(333)]=1;
                l=(l+mi(p,9)%mod)%mod;
            }
            if(!k.count(to_string(122))){
                k[to_string(122)]=1;
                l=(l+mi(p,5)%mod)%mod;
            }
            if(!k.count(to_string(223))){
                k[to_string(223)]=1;
                l=(l+mi(p,7))%mod;
            }
            if(!k.count(to_string(113))){
                k[to_string(113)]=1;
                l=(l+mi(p,5)%mod)%mod;
            }
            if(!k.count(to_string(133))){
                k[to_string(133)]=1;
                l=(l+mi(p,7)%mod)%mod;
            }
            if(!k.count(to_string(123))){
                k[to_string(123)]=1;
                l=(l+mi(p,6)%mod)%mod;
            }
            if(!k.count(to_string(121))){
                k[to_string(121)]=1;
                l=(l+mi(p,5)%mod)%mod;
            }
            if(!k.count(to_string(323))){
                k[to_string(323)]=1;
                l=(l+mi(p,8)%mod)%mod;
            }
            if(!k.count(to_string(112))){
                k[to_string(112)]=1;
                l=(l+mi(p,4)%mod)%mod;
            }
            if(!k.count(to_string(233))){
                k[to_string(233)]=1;
                l=(l+mi(p,8)%mod)%mod;
            }
            if(!k.count(to_string(221))){
                k[to_string(221)]=1;
                l=(l+mi(p,5)%mod)%mod;
            }
            if(!k.count(to_string(322))){
                k[to_string(322)]=1;
                l=(l+mi(p,7)%mod)%mod;
            }
            cout<<l<<endl;
        }
    }
    return 0;
}
