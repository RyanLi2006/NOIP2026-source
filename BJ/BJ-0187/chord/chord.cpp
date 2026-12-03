#include<bits/stdc++.h>
#define int long long
using namespace std;
int lcm1(int x,int y){
    return x*y/__gcd(x,y);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        int mmin=lcm1(a,b);
        int h=b-a;
        for(int i=1;i*i<=h;i++){
            if(h%i==0){
                int k=i;
                int x=a/k;
                if(a%k!=0)x++;
                x*=k;
                int p=x-a;
                mmin=min(mmin,lcm1(a+p,b+p));
                k=h/i;
                x=a/k;
                if(a%k!=0)x++;
                x*=k;
                p=x-a;
                mmin=min(mmin,lcm1(a+p,b+p));
            }
        }
        cout<<mmin<<endl;
    }
    return 0;
}
