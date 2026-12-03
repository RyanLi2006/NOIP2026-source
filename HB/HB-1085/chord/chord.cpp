#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int mygcd(int a,int b){
    if(b==0) return a;
    return mygcd(b,a%b);
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    // cout<<mygcd(2,4)<<' '<<mygcd(6,9);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(1<=c && c<=9){
            int minn=LLONG_MAX;
            for(int i=0;i<=b-a;i++){
                minn=min(minn,(a+i)*(b+i)/mygcd(a+i,b+i));
            }
            cout<<minn<<'\n';
        }else if((10<=c && c<=12) || (16<=c && c<=18)){
            int cha=b-a;
            if(cha<=a){
                cout<<a*b/mygcd(a,b)<<'\n';
            }else{
                b+=cha-a;
                a=cha;
                cout<<b<<'\n';
            }
        }else if(13<=c && c<=15){
            int minn=LLONG_MAX;
            for(int i=0;i<=b-a;i++){
                minn=min(minn,(a+i)*(b+i)/mygcd(a+i,b+i));
            }
            cout<<minn<<'\n';
        }
    }
}