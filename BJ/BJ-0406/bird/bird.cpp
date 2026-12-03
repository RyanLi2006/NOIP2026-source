#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD=1e9+7;
int cnt=0;
int qpow(int a,int b,int pp){
    int ans=1;
    a=a%pp;
    while(b>0){
        if(b&1){
            ans=ans*a%pp;
        }
        a=a*a%pp;
        b>>=1;
    }
    return ans;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--){
        int count0=0,a[105];
        int n,p;
        cin >> n >> p;
        for(int i=1;i<=n;i++){
            cin >> a[i];
            if(a[i]==0) count0++;
        }
        if(n==1){
            cout << (p+1)%MOD<< endl;
            continue;
        }
        if(n==2){
            if(count0==0){
                cout << (qpow(p,2,MOD)%MOD + qpow(p,3,MOD)%MOD +qpow(p,4,MOD)%MOD)%MOD << endl;
            }
            int tmp=((p%MOD+qpow(p,2,MOD)%MOD*2%MOD+qpow(p,3,MOD)%MOD*2%MOD)%MOD+qpow(p,4,MOD)%MOD)%MOD;
            if(count0==1){
                cout << tmp << endl;
            }
            if(count0==2){
                cout << (tmp+1+p%MOD+qpow(p,2,MOD)%MOD)%MOD << endl;
            }
        }
        else if(n==3){
            int temp=(((qpow(p,2,MOD)%MOD*3%MOD+qpow(p,3,MOD)%MOD*6%MOD)%MOD+qpow(p,4,MOD)%MOD*8%MOD+qpow(p,5,MOD)%MOD*6%MOD)%MOD+qpow(p,6,MOD)%MOD*3%MOD)%MOD;
            if(count0==0){
                cout << temp << endl;
            }
            if(count0==1){
                cout << (temp+p%MOD*2%MOD+qpow(p,2,MOD)%MOD*2%MOD+qpow(p,3,MOD)%MOD*2%MOD)%MOD << endl;
            }
            if(count0==2){
                cout << (temp+(p%MOD*2%MOD+qpow(p,2,MOD)%MOD*2%MOD+qpow(p,3,MOD)%MOD*2%MOD)*2%MOD+1)%MOD << endl;
            }
            if(count0==3){
                cout << (temp+(p%MOD*2%MOD+qpow(p,2,MOD)%MOD*2%MOD+qpow(p,3,MOD)%MOD*2%MOD)*3%MOD+3)%MOD << endl;;
            }
        }
        //now: =0 n+1 zhong
        // !=0:n zhong


    }
    return 0;
}

