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
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        if(n==1){
            if(a[1]==0)
                cout<<p+1<<endl;
            else
                cout<<p<<endl;
        }
        else cout<<n*n*p<<endl;
    }
    return 0;
}
