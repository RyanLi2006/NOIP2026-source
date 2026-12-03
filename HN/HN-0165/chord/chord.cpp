#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        else if(a==b){
            cout<<a<<"\n";
            continue;
        }
        if((double)b/a>=2){
            int tot=b/a;
            while(tot>=2){
                if((b-a*tot)%(tot-1)==0){
                    break;
                }
                else{
                    tot--;
                }
            }
            cout<<b+(b-a*tot)/(tot-1)<<"\n";
        }
        else{
            /*
            long long k=a%100000000,t=b%100000000;
            int tot=t/k;
            cout<<tot<<" "<<t<<" "<<k<<" ";
            for(int i=2;i<=tot;i++){
                cout<<i<<" ";
                if((k-t*i)%(i-1)==0){
                    tot=i;
                    break;
                }
            }
            cout<<(t-k*tot)/(tot-1)<<"\n";
            a=a+(k-t*tot)/(tot-1),b=b+(k-t*tot)/(tot-1);
            cout<<a*b/__gcd(a,b)<<"\n";
            a=a-(k-t*tot)/(tot-1),b=b-(k-t*tot)/(tot-1);
            */
            /*
            long long ans=a*b/__gcd(a,b);
            //for(int i=0;i<=min((long long)1000000,b-a);i++){
            for(int i=0;i<=1000000;i++){
                int tot=ans;
                if(ans>(a+i)*(b+i)/__gcd(a+i,b+i)){
                    cout<<i<<" "<<a+i<<" "<<b+i<<"\n";
                    ans=(a+i)*(b+i)/__gcd(a+i,b+i);
                }
            }
            cout<<ans;
            */
            long long tot=b-a,x;
            if(b%tot==0){
                cout<<a*b/tot<<"\n";
            }
            else{
                x=b/tot+1;
                cout<<x*tot*(x-1)*tot/tot<<"\n";
            }
        }
    }
    return 0;
}
/*
900000001 999999991
1099999890
999999900
+99999899
11
*/
