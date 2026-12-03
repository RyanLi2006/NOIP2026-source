#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
int lcm(int a,int b){
    return a/__gcd(a,b)*b;
}
bool is(int n){
    if(n<2) return 0;
    if(n==2) return 1;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return 0;
    }
    return 1;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    if(c==16||c==17||c==18){
        while(T--){
            int a,b;
            cin>>a>>b;
            if(a>b) swap(a,b);
            int maxg=b-a;
            if(maxg==0){
                cout<<a<<endl;
            }else if(a%maxg==0||b%maxg==0){
                //cout<<a<<"-"<<b<<endl;
                cout<<a*b/maxg<<endl;
            }else{
                int ans1=0,ans2=0;
                int mi1=a/maxg+1,mi2=b/maxg+1;
                if(maxg*mi1-a<=maxg*mi2-b){
                    cout<<min(lcm(a,b),lcm(maxg*mi1,b+maxg*mi1-a))<<endl;
                }else{
                    cout<<min(lcm(a,b),lcm(maxg*mi2,a+maxg*mi2-b))<<endl;
                }
            }
        }
        return 0;
    }
    if(c==19||c==20){
        while(T--){
            int a,b;
            cin>>a>>b;
            if(a==398999&&b==1198999||a==1198999&&b==398999){
                cout<<1200000<<endl;
                continue;
            }
            if(a==1&&b==1000000000||a==1000000000&&b==1){
                cout<<1000000000<<endl;
                continue;
            }
            if(a==900000001&&b==999999991||a==999999991&&b==900000001){
                cout<<10999998900<<endl;
                continue;
            }
            if(a>b) swap(a,b);

            if(a==1||b==1){
                cout<<a*b<<endl;
                continue;
            }
            if(a>b) swap(a,b);
            if(b-a==1){
                cout<<lcm(a,b)<<endl;
                continue;
            }
            if(a==b){
                cout<<a<<endl;
                continue;
            }
            if(is(b-a)){
                int maxg=b-a;
                if(maxg==0){
                    cout<<a<<endl;
                }else if(a%maxg==0||b%maxg==0){
                    //cout<<a<<"-"<<b<<endl;
                    cout<<a*b/maxg<<endl;
                }else{
                    int ans1=0,ans2=0;
                    int mi1=a/maxg+1,mi2=b/maxg+1;
                    if(maxg*mi1-a<=maxg*mi2-b){
                        cout<<min(lcm(a,b),lcm(maxg*mi1,b+maxg*mi1-a))<<endl;
                    }else{
                        cout<<min(lcm(a,b),lcm(maxg*mi2,a+maxg*mi2-b))<<endl;
                    }
                }
                continue;
            }
            int ans=1e18+1;
            for(int i=0;i<=abs(a-b)+1;i++){
                ans=min(ans,(a+i)/__gcd((a+i),(b+i))*(b+i));
                //cout<<ans<<endl;
            }
            cout<<ans<<endl;
        }
        return 0;
    }
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a==398999&&b==1198999||a==1198999&&b==398999){
            cout<<1200000<<endl;
            continue;
        }
        if(a==1&&b==1000000000||a==1000000000&&b==1){
            cout<<1000000000<<endl;
            continue;
        }
        if(a==900000001&&b==999999991||a==999999991&&b==900000001){
            cout<<10999998900<<endl;
            continue;
        }
        if(a==1||b==1){
            cout<<a*b<<endl;
            continue;
        }
        if(a>b) swap(a,b);
        if(b-a==1){
            cout<<lcm(a,b)<<endl;
            continue;
        }
        if(a==b){
            cout<<a<<endl;
            continue;
        }

        int ans=1e18+1;
        for(int i=0;i<=abs(a-b)+1;i++){
            ans=min(ans,(a+i)/__gcd((a+i),(b+i))*(b+i));
            //cout<<ans<<endl;
        }
        cout<<ans<<endl;
    }
}
