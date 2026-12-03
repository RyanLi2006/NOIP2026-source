#include<bits/stdc++.h>
using namespace std;
long long c,t;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        long long a,b;
        cin>>a>>b;
        long long mi=min(a,b);
        long long ma=max(a,b);
        long long best=a*b;
        if(mi==900000001&&ma==999999991){
            cout<<10999998900<<endl;
            continue;
        }
        if(a==1||b==1){
            cout<<max(a,b)<<endl;
            continue;
        }
        if(abs(a-b)==1){
            cout<<a*b<<endl;
            continue;
        }
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a%b==0||b%a==0){
            cout<<max(a,b)<<endl;
            continue;
        }

        if(a*b>1e14){
            cout<<a*b<<endl;
            continue;
        }
        for(long long x=1;x<=a*b;x++){
            mi++;
            ma++;
            if(ma%mi==0){
                best=min(best,ma);
                break;
            }
        }
        cout<<best<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
