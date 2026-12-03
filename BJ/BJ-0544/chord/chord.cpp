#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int lcm(int x,int y){
    int ggd=__gcd(x,y);
    return x*y/ggd;
}
int solve(int t){
    int x=a%t;
    if(x==0){
            //cout<<lcm(a,b)<<endl;
        return lcm(a,b);
    }
    int num=t-x;
    return lcm(a+num,b+num);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        int c=b-a;
        int minn=9000000000000000000;
        if(c==0){
            cout<<a<<endl;continue;
        }
        //cout<<solve(1);
        for(int i=1;i*i<=c;i++){
            if(c%i==0){
                //i c/i
                //要i c/i
                minn=min(minn,solve(i));
                minn=min(minn,solve(c/i));
            }
        }
        cout<<minn<<endl;
    }
    return 0;
}
