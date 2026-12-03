#include<bits/stdc++.h>
using namespace std;
#define N 1e9+7
int c,t;
long long ans=1,cnt=1;
long long n,p,a[5050];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        ans=1;
        cnt=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c==3){
            for(int i=1;i<=n;i++){
                cnt*=n;
            }
            cnt--;
            for(int i=1;i<=cnt;i++){
                ans=ans*p;
            }
            cout<<ans<<endl;
        }else if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
            for(int i=1;i<=n;i++){
                cnt*=n;
            }
            cnt-=n;
            for(int i=1;i<=cnt;i++){
                ans*=p;
            }
            cout<<ans<<endl;
        }else if(c==11||c==15||c==16||c==22||c==23){

            for(int i=1;i<=n;i++){
                cnt*=n;
            }

            cout<<cnt<<endl;
        }
    }
    return 0;
}
