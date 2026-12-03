#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,t,c;
int gcd(int x,int y){
    if(x==0){
        return y;
    }
    return gcd(y%x,x);
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    if(c>=16&&c<=18){
        while(t--){
            cin>>a>>b;
            if(b>a){
                swap(a,b);
            }
            int p=a-b;
            a=a+(p-(b%p));
            b=b+(p-(b%p));
            cout<<a*b/(gcd(a,b))<<"\n";
        }
        return 0;
    }else if(c<=12){
        while(t--){
            cin>>a>>b;
            int ans=1e18;
            for(int i=0;i<100000;i++){
                ans=min(ans,(a+i)*(b+i)/(gcd(a+i,b+i)));
            }
            cout<<ans<<"\n";
        }
    }else{
        while(t--){
            cin>>a>>b;
            if(b>a){
                swap(a,b);
            }
            int p=a-b;
            if(p==0){
                cout<<a<<"\n";
                continue;
            }else if(p==1){
                cout<<a*b<<"\n";
                continue;
            } 
            a=a+(p-(b%p));
            b=b+(p-(b%p));
            cout<<a*b/gcd(a,b)<<"\n";
        }
    }
    return 0;
}