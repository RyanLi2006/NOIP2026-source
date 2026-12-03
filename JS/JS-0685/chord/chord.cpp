#include <bits/stdc++.h>
#define int long long
using namespace std;
bool is(int x){
    if(x==1)return 0;
    if(x==2) return 1;
    if(x%2==0)return 0;
    for(int i=2;i*i<=x;i++){
        if(x%i==0)return 0;
    }
    return 1;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    int C,T;
    cin>>C>>T;

    while(T--){
        int a,b;
        cin>>a>>b;
        if(a==b){cout<<a<<endl;continue;}
        if(a>b) swap(a,b);
        if(b%a==0){cout<<b<<endl;continue;}

        if(a*2<b){
            if(is(b-a)){
                cout<<(b-a)*2<<endl;
                continue;
            }
            if(is((b-a)/2)&&(b-a)%2==0){
                if(((b-a)/2)>a)cout<<(b-a)/2*3<<endl;
                else cout<<(b-a)*2<<endl;
                continue;
            }
            int ans;
            for(int x=1;;x++){
                if((b+x)%(a+x)==0){
                    ans=x;
                    break;
                }
            }
            cout<<b+ans<<endl;
            continue;
        }
        else{

            if(a%(b-a)==0){cout<<a*b/(b-a)<<endl;continue;}
            if((b-a)<100){
                for(int i=1;;i++){
                    if((a+i)%(b-a)==0){
                       cout<<(a+i)/(b-a)*(b+i)<<endl;
                       break;
                    }
                }
                continue;
            }
            for(int i=1;;i++){
                if((b-a)*i>=a){
                    cout<<(b-a)*i*(b-a)*(i+1)/(b-a);
                    break;
                }
            }
        }
    }
    return 0;
}

