#include<bits/stdc++.h>
using ll=long long;
using ull=unsigned long long;
using i128=__int128_t;
using namespace std;
int c,T,a,b;
bool isprime(int x){
    if(x%3==0)return 0;
    if(x%5==0)return 0;
    if(x%7==0)return 0;
    for(int i=11;i<=sqrt(x);i+=2){
        if(x%i==0)return 0;
    }
    return 1;
}
vector<int> pri;
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;

    // pri.emplace_back(2);
    // pri.emplace_back(3);
    // pri.emplace_back(5);
    // pri.emplace_back(7);
    // for(int i=11;i<=4e4+5;i+=2){
    //     if(isprime(i))pri.emplace_back(i);
    // }

    // for(int i=0;i<pri.size();++i){
    //     cout<<pri[i]<<' ';
    // }cout<<'\n';
    int ps=pri.size();
    if(c>=16&&c<=18){
        while(T--){
            cin>>a>>b;
            if(b>a)swap(a,b);
            if(a%b==0||b%a==0){
                cout<<max(a,b)<<'\n';
                continue;
            }
            if(a-b==1||b-a==1){
                cout<<1LL*a*b<<'\n';
                continue;
            }
            int p=a-b;
            int pa=a/p,pb=b/p;
            int tpa=pa*p,tpb=pb*p;
            a=(tpa==a)?tpa:tpa+p;
            b=(tpb==b)?tpb:tpb+p;
            for(int i=1;i<=b;++i){
                ll tai=a*i;
                if((tai)%b==0){cout<<tai<<'\n';break;}
            }
            // cout<<ans<<'\n';
            // cout<<p<<' '<<pa<<' '<<pb<<' '<<a<<' '<<b<<' ';
        }
        return 0;
    }
    // while(T--){
    //         cin>>a>>b;
    //         if(b>a)swap(a,b);
    //         if(a%b==0){
    //             cout<<a<<'\n';
    //             continue;
    //         }
    //         if(a-b==1){
    //             cout<<1LL*a*b<<'\n';
    //             continue;
    //         }
    //         int p=a-b;
    //         // cout<<pri[0];
    //         // p/=pri[0];
    //         cout<<"#"<<p<<' '<<a<<' '<<b<<'\n';
    //         for(int i=0;i<ps;++i){
    //             if((p!=pri[i])&&(p%pri[i]==0))p=p/pri[i];
    //         }
    //         cout<<"!"<<p<<' '<<a<<' '<<b<<'\n';

    //         int pa=a/p,pb=b/p;
    //         int tpa=pa*p,tpb=pb*p;
    //         a=(tpa==a)?tpa:tpa+p;
    //         b=(tpb==b)?tpb:tpb+p;
    //         cout<<"x"<<p<<' '<<pa<<' '<<pb<<' '<<a<<' '<<b<<' '<<1LL*a*b<<'\n';

    //         for(int i=1;i<=b;++i){
    //             ll tai=1LL*a*i;
    //             if((tai)%b==0){cout<<tai<<'\n';break;}
    //         }
    //         // cout<<ans<<'\n';
    //         cout<<"@"<<p<<' '<<pa<<' '<<pb<<' '<<a<<' '<<b<<'\n';
    //     }    
    while(T--){
        cin>>a>>b;
        if(b>a)swap(a,b);
        if(a%b==0){
            cout<<a<<'\n';
            continue;
        }
        if(a-b==1){
            cout<<1LL*a*b<<'\n';
            continue;
        }
        // if(isprime(a-b)){
        //     int p=a-b;
        //     int pa=a/p,pb=b/p;
        //     int tpa=pa*p,tpb=pb*p;
        //     a=(tpa==a)?tpa:tpa+p;
        //     b=(tpb==b)?tpb:tpb+p;
        //     for(int i=1;i<=b;++i){
        //         ll tai=a*i;
        //         if((tai)%b==0){cout<<tai<<'\n';break;}
        //     }
        //     continue;
        // }
        ll ans=0;
        // cout<<a<<' '<<b<<' '<<'\n';
        for(int i=2;i<=b;++i){
            ll tai=a*i;
            if((tai)%b==0){ans=tai;break;}
        }
        // cout<<ans<<'\n';
        int la=a;
        for(int i=1;i<=la;++i){
            a++,b++;
            for(int j=1;j<=b;++j){
                ll taj=a*j;
                if((taj)%b==0){ans=min(ans,taj);break;}
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}