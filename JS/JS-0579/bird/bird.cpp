#include<bits/stdc++.h>
using namespace std;
const int N=5001;
int a[N],mod=1000000007;
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t,n,p,s=0;
    int ex;
    cin>>c>>t;
    while(t--){
        s=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(n==1){
            if(a[1]!=1){
                cout<<pow(p,a[1])+p<<endl;
            }
            else{
                cout<<p<<endl;
            }
        }
        else if(n==2){
            s=pow(p,a[1]+a[2]);
            if(1+a[2]!=a[1]+a[2]){
                s+=pow(p,1+a[2]);
            }
            if(2+a[1]!=a[1]+a[2]){
                s+=pow(p,2+a[1]);
            }
            if(a[1]+a[2]!=2){
                s+=pow(p,2);
            }
            if(a[1]+a[2]!=4){
                s+=pow(p,4);
            }
            cout<<s%mod<<endl;
        }
        else{
            ex=0;
            for(int i=1;i<=n;i++){
                ex+=a[i];
            }
            s=pow(p,ex);
            cout<<s%mod<<endl;
        }
    }
    return 0;
}
