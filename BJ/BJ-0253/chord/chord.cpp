#include<bits/stdc++.h>
#define int long long
using namespace std;

int gcd(int x,int y){
    if(y==0)
        return x;
    return gcd(y,x%y);
}
int a,b;

int chk(int i){
    int x,k;
    if(a%i==0){
        x = 0;
    }
    else{
        k = a/i+1;
        x = k*i - a;
    }
    return (a+x)*(b+x)/gcd(a+x,b+x);
}

int slv(){
    int c = b-a;
    int ans = a*b/gcd(a,b);
    if(c==0)
        return a;
    for(int i=1;i<=c/i;i++){
        if(c%i!=0) continue;
        ans = min(ans,chk(i));
        ans = min(ans,chk(c/i));
    }
    return ans;
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int C,T;
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        if(a>b)
            swap(a,b);
        cout<<slv()<<endl;
    }
    return 0;
}
