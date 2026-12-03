#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    int c,t,a,b;
    cin>>c>>t;
    //t=100;
    //mt19937 _rd(time(0));
    while(t--){
        cin>>a>>b;
        //a=_rd()%1000000001;b=_rd()%1000000001;
        if(a<b) swap(a,b);
        if(a%b==0){
            cout<<a<<'\n';continue;
        }
        int x=a-b,sx=sqrt(x);
        int ad=0x7fffffffffffffffll;
        int inf=ad;
        int ans=ad;
        //int tmp;
        for(int i=1;i<=sx;i++){
            if(x%i==0ll){
                if(x/i-b>=0ll)
                ad=min(ad,x/i-b);
                if(x/(x/i)-b>=0ll) ad=min(ad,x/(x/i)-b);
            }
        }
        if(ad!=ans)
        ans=(a+ad)/__gcd(a+ad,b+ad)*(b+ad);
        if(ad<=1e5){
        for(int i=0;i<ad;i++){
            ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
        }
        }
        else{
            //mt19937 rd(time(0));
            int i;__int128 tt;/*
            for(int _i=1;_i<=30000ll;_i++){
                i=rd()%ad;
                tt=(a+i)/__gcd(a+i,b+i)*(b+i);
                if(tt)
                ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
            }*/
            for(int m=2;m<=200ll;m++)
            for(int n=m-1;n>=1ll&&n*a>m*b;n--){
                if((n*a-m*b)%(m-n)==0ll){
                    i=(n*a-m*b)/(m-n);
                    tt=(a+i)/__gcd(a+i,b+i);
                    tt*=(b+i);
                    if(tt<=inf)
                    ans=min(ans,(int)tt);
                }
            }
            for(int i=0;i<=50000ll;i++){
                ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
