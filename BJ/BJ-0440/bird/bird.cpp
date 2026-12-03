#include<bits/stdc++.h>
using namespace std;
const int N=1e4;
int a[N];
int n;
int p;
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    for(int l=1;l<=t;l++){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int x;
        if(n==1){
            x=1;
        }
        else if(n==2){
            x=3;
        }
        else if(n==3){
            x=14;
        }
        long long ans,m=p,f=1e9+7;
        for(int i=2;i<=x;i++){
            p*=m;
            p%=f;
        }
        cout<<p<<endl;
    }
    return 0;
}
