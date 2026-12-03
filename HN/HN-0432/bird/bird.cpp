//10 31 0/25 0pts
#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5000+5,mod=1e9+7;
int a[N];
int fpow(int a,int b){
    if(b==0){
        return 1;
    }
    if(b%2==0){
        int tmp=fpow(a,b/2);
        return tmp*tmp%mod;
    }
    return a*fpow(a,b-1)%mod;
}
int help(){
    int n,p;
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){

    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cout<<help()<<endl;
    }
    return 0;
}
//freopen(
//  freopen(
//    freopen(
//see brave.cpp plz
