#include<bits/stdc++.h>
using namespace std;
int a[10000],b[10000];
int gcd(int m,int n){
    int sum=0,cnt=0,an;
    while(true){
        if(m==n){
            break;
        }
        cnt++;
        m=m*cnt;
        while(true){
            sum++;
            if(n*sum>m){
                break;
            }
            if(n*sum==m){
                an=sum;
            }

        }
    }
    n=n*an;
    return n;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t,x=0,ans=0,d=0,minn=1000000000;
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>a[i]>>b[i];
    }
    for(int i=1;i<=t;i++){
        while(true){
            if(x){
                break;
            }
            a[i]=gcd(a[i]+x,b[i]+x);
            b[i]=gcd(a[i]+x,b[i]+x);
            x++;
            if(a[i]<minn){
                minn=a[i];
            }
        }
        cout<<a[i]<<endl<<maxn;
    }
    return 0;
}
