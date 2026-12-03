#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a[105],b[105];
bool allisprime=1;
int gu(int a,int b){
    return a*b/__gcd(a,b);
}
int f(int a,int b){
    int x=a,y=b,minn=1e18;
    while(x<=b){
        minn=min(minn,gu(x,y));
        if(minn<=b)break;
        x++,y++;
    }
    return minn;
}
bool isprime(int a){
    if(a==1)return 0;
    for(int i=2;i<=sqrt(a);i++){
        if(a%i==0)return 0;
    }
    return 1;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>a[i]>>b[i];
        if(a[i]>b[i])swap(a[i],b[i]);
        if(!isprime(b[i]-a[i])){
            allisprime=0;
        }
    }
    if(!allisprime)
    for(int i=1;i<=t;i++){
        cout<<f(a[i],b[i])<<endl;
    }
    else
    for(int i=1;i<=t;i++){
        cout<<2*b[i]-2*a[i]<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
