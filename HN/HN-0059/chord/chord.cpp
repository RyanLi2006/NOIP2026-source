#include<bits/stdc++.h>
using namespace std;
void file_init(){
    #ifdef LOCAL
        freopen("chord6.in","r",stdin);
        freopen("chord.out","w",stdout);
    #else
        freopen("chord.in","r",stdin);
        freopen("chord.out","w",stdout);
    #endif
    return;
}
void fast_read(){
    #ifndef cin
        ios::sync_with_stdio(false);
        cin.tie(nullptr);
        cout.tie(nullptr);
    #endif
    return;
}
int a,b;
#define ll long long
ll ans;
void solve(){
    ans=1ll*a*b/__gcd(a,b);
    if(a>b){
        swap(a,b);
    }
    if(b%a==0){
        return;
    }
    if(2*a>b){
        int cnt=(a+(b-a)-1)/(b-a);
        long long c=1ll*cnt*b-1ll*(cnt+1)*a;
        ans=min(ans,1ll*cnt*b+1ll*cnt*c);
        return;
    }
    int lst=0;
    for(int cnt=b/a;cnt>=2;cnt--){
        int c=b-a*cnt;
        if(c<cnt-1){
            cnt-=(cnt-1-c+a)/(a+1);
            c=b-a*cnt;
        }
        if(c/(cnt-1)==lst){
            int lt=0,rt=cnt,val=0;
            while(lt<=rt){
                int mid=lt+rt>>1;
                if((c+mid*a)/(cnt-1-mid)>lst){
                    rt=mid-1;
                    val=mid;
                }else{
                    lt=mid+1;
                }
            }
            cnt-=val;
            c=b-a*cnt;
        }
        lst=c/(cnt-1);
        if(c%(cnt-1)==0){
            ans=min(ans,0ll+b+c/(cnt-1));
            break;
        }
        if(b+c/(cnt-1)>ans){
            break;
        }
    }
    return;
}
int main(){
    file_init();
    fast_read();
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        solve();
        cout<<ans<<'\n';
    }
    return 0;
}