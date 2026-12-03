#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,n,m,x,y,z;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        n=max(a,b);
        m=min(a,b);
        x=n-m;
        while(x/2>m){
            x=x/2;
            if(x%2==1) x++;
        }
        if(x==0) cout<<a<<endl;
        else if(x==n-1&&n!=1) cout<<n<<endl;
        else{
            y=n/x;
            if(n%x!=0) y++;
            z=m/x;
            if(m%x!=0) z++;
            cout<<x*y*z<<endl;
        }
    }
    return 0;
}
