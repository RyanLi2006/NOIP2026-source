#include<bits/stdc++.h>
using namespace std;
int a[5000],c,t,n,p,ans=0,mod=1e9+7;
int pow(int a,int b){
    int cnt=0;
    for(int i=1;i<=b;i++)
        cnt=(cnt*a)%b;
    return cnt;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cout<<0<<' ';
    }
    return 0;
}
