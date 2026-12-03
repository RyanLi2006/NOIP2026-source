#include<bits/stdc++.h>
using namespace std;
unsigned long long c,t;
int main(){
    freopen("chord.in","r",stdin);
   freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
            int flag=0;
        long long a,b;
        cin>>a>>b;
        if(a>b){
            int m=b;
            b=a;
            a=m;
        }
       /* unsigned long long ans=a*b;
        if(b-a<a){
            cout<<ans<<endl;
            continue;
        }

        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a-b==1||b-a==1){
            cout<<ans<<endl;
            continue;
        }
        for(int i=0;i<=990000;i++){
            if((a+i)%(b+i)==0||(b+i)%(a+i)==0)
            {
                cout<<max(a+i,b+i)<<endl;
                flag=1;
                break;
            }
        }
       if(flag==0) cout<<2*b-2*a;*/
        int ans=b-a;
        if(b%a==0){
            cout<<b<<endl;
            continue;
        }
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(b-a==1){
            cout<<a*b<<endl;
            continue;
        }
        if(b-a<a){
            int c=b%a-1;
            a+=c;
            b+=c;
            long long ll=1;
            for(int i=2;i*i<=b&&i<=a;i++){
                if(a%i==0&&b%i==0){
                ll*=i;
                a/=i;
                b/=i;
                i--;
                }
            }
             cout<<ll*a*b;
             continue;
        }
       for(;;){
            if(ans/2<a){
                cout<<b+(ans-a)<<endl;
                break;
            }
            else if(ans%2==1){
                cout<<b+(ans-a)<<endl;
                break;
            }
            ans/=2;
       }

/*0 7
 5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/

    }
    return 0;
}
