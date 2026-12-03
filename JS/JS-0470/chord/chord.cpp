#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;

int f(int n){
    int x=min((a/n+1)*n-a,(b/n+1)*n-b);
    return (a+x)*(b+x)/n;
}


main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        int k=abs(a-b),ans=a*b/__gcd(a,b);
        for(int i=1;i*i<=k;i++){
            if(k%i==0){
                ans=min({ans,f(i),f(k/i)});
            }
        }
        cout<<ans<<endl;

    }
    return 0;
}
