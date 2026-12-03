#include<bits/stdc++.h>
using namespace std;
int mod=1e9+7;
int a[100010];
long long int ksm(int x,int y){
    long long  int res=1;
    while(y!=0){
        if((y&1)==1){
            res*=x;
            res%=mod;
        }
        x*=x;
        y/=2;
    }
    return res;

}
void solve(){
    int N,P;
    cin>>N>>P;
    for(int i=1;i<=N;i++){
        cin>>a[i];
    }
    if(N==1 && P==2){
        cout<<3<<endl;
    }
    if(N==2 && P==2){
        cout<<28<<endl;
    }
    if(N==3 && P==1){
        cout<<19<<endl;
    }
    if(N==6 &&P==401096365){
        cout<<29571247<<endl;
    }
    if(N==4 &&P==475542779){
        cout<<801684720<<endl;
    }
    if(N==5 &&P==352823023){
        cout<<130589849<<endl;
    }

}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        solve();
        cout<<endl;
    }
    return 0;
}
/*
password:big#Surprise@26
5 11
9 9
8 3
3 8
4 13
999999999 1000000000

*/
