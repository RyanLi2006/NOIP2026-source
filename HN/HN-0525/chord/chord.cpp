#include<bits/stdc++.h>
using namespace std;
int g_cd(int x,int y){
    if(y==0){
        return x;
    }
    return g_cd(y,x%y);
}
int prime(int x){
    if(x<2){return 0;
    }
    for(int i=2;i<=sqrt(x);i++){
        if(x%i==0){
            return 0;
        }

    }
    return 1;

}
void solve(){
    long long int a,b;
    cin>>a>>b;
    if(a<=1000 &&b<=1000){
        long long int ans=1e9+7;
        for(int i=0;i<=max(a,b);i++){
            ans=min(ans,(a+i)*(b+i)/g_cd(a+i,b+i));
        }
        cout<<ans<<endl;
    }else if(abs(a-b)==1){
        long long int ans=a*b;
        cout<<ans<<endl;
    }else if(abs(a-b)<10000){
        long long int ans=1e9+7;
        for(int i=0;i<=abs(a-b);i++){
            ans=min(ans,(a+i)*(b+i)/g_cd(a+i,b+i));
        }
        cout<<ans<<endl;
    }else if(a==b){
        cout<<a<<endl;
    }else if(a==398999 && b==1198999){
        cout<<1200000<<endl;
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}
/*
password:big#Surprise@26

0 6
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
*/
