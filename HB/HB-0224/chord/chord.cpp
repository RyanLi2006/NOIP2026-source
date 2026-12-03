#include<bits/stdc++.h>
using namespace std;
int c,t,x,m,n,ans[100000],sum1,sum2;
int a[10000000],b[10000000];
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1; i<=t; i++){

        cin>>a[i]>>b[i];m=a[i];n=b[i];
        if(a[i]+x>=2&& b[i]+x>=2){
            sum1=(m+x)/2;
            sum2=(n+x)/2;
            if(a[i]+x<2&& b[i]+x<2){
            ans[i]=sum1*sum2;
            }
        } else ans[i]=(a[i]+x)*(b[i]+x);
        if(a[i]+x<2&& b[i]+x<2){
            ans[i]=(m+x)*(n+x);
        }
        if((a[i]+x)-(b[i]+x)==1||(b[i]+x)-(a[i]+x)==1){
            ans[i]=(m+x)*(n+x);
        }

    }
    for(int i=1; i<=t; i++) cout<<ans[i]<<endl;
    return 0;
}
