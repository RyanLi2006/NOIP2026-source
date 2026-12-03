#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+9;
inline int lcm(int &x,int &y){
    return x/__gcd(x,y)*y;
}
signed main(){
    srand(time(NULL));
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int chuangwaidetianqi_jiuxiangshi_niduobiandebiaoqing_xiayule_yupeiwokuqi_kanbuqing_woyebuxiangkanqing_likainiwoanjingdechouli_burenjiexiaodejuqing_wodeleiliuzaixinli_xuehuifangqi;
    cin>>chuangwaidetianqi_jiuxiangshi_niduobiandebiaoqing_xiayule_yupeiwokuqi_kanbuqing_woyebuxiangkanqing_likainiwoanjingdechouli_burenjiexiaodejuqing_wodeleiliuzaixinli_xuehuifangqi;
    int T;
    cin>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a>b)swap(a,b);
        int ans=lcm(a,b);
       // cout<<ans<<'\n';
        for(int i=1;i<=1e6;i++){
            if(a%i!=b%i)continue;
        /*
            if(a%i==0){
                ans=min(ans,a/i*b);
                continue;
            }
            */
            int cur=a/i;
            cur++;
            int len=cur*i-a;
            int a1=a+len,b1=b+len;
            ans=min(ans,a1/i*b1);
            //cout<<i<<' '<<a1<<' '<<b1<<' '<<i<<'\n';
        }
        // /*

        for(int i=2;i<=sqrt(b);i++){
            //break;
            //if(a*i<=b){
                int j=i;

                int l=0,r=1e9+1;
                while(l+1<r){
                    int mid=(l+r)>>1;
                    if((a+mid)*j>=b+mid){
                        r=mid;
                    }else{
                        l=mid;
                    }
                }
                int a1=a+r,b1=b+r;
                ans=min(ans,lcm(a1,b1));
                /*
                if(lcm(a1,b1)==1999999874){
                    cout<<i<<' '<<a1<<' '<<b1<<'\n';

                }
                */
                a1=a+l,b1=b+l;
                ans=min(ans,lcm(a1,b1));
               // break;
            //}
        }

        // */
        cout<<ans<<'\n';
    }
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
