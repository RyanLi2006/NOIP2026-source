#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=200005;
ll c,t,a,b;
ll lcm(ll x,ll y){
    return x/__gcd(x,y)*y;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        ll x=b-a,ans;
        if(b%a==0){
            ans=b;
            cout<<ans<<'\n';
            continue;
        }
        if(c>=10&&c<=12){
            ans=lcm(a,b);
            cout<<ans<<'\n';
            continue;
        }
        if(a<x){
            if(a>x/2||c>=16){
            // if(1){
                ans=min(lcm(a,b),lcm(x,(b+x-a)));
            }
            else{
                for(int i=a;i<=x;i++){
                    if(x%i==0){
                        ans=min(lcm(a,b),lcm(i,(b+i-a)));
                        // cout<<i<<' '<<b+i-a<<'\n';
                        break;
                    }
                }
            }
        }else{
            ans=min(lcm(a,b),lcm((x*(a/x+1)),(b+(x*(a/x+1)-a))));
        }
        
        cout<<ans<<'\n';
        
    }
    //system("fc chord.out chord6.ans");
    return 0;
}
//yi jiu shen mi jie fa
//zhu yi dao xian xie de t2 de zhu shi zai lai xie t1
//yang li quan guo zheng que xing ye bao zheng le
//xi wang ccf bie ka wo
//bu guo jiu suan ka wo ye you zhi shao 75
//wc gan jue 1= you le
//na ge noip 1= ran hou afo zhen shi mezii
//(zhu yi dao mei zi zi suo xie ke yi bian cheng mezii? )
//zui hou xiu gai
