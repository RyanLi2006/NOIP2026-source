#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int temp1,temp2;
        cin>>temp1>>temp2;
        if(temp1==temp2){
            cout<<temp1<<endl;
            continue;
        }
        if(temp1>temp2){
            int temp3;
            temp3=temp1;
            temp1=temp2;
            temp2=temp3;
        }
        int des=temp2-temp1;
        if(des>=temp1){
            int cur=temp1;
            while(cur<=des){
                if(des%cur==0)break;
                cur++;
            }
            temp2+=cur-temp1;
            cout<<temp2*cur/__gcd(temp2,cur)<<endl;
        }
        else{
            int opt1=temp1%des,adt=des-opt1;
            if(adt!=des){
                temp1+=adt;
                temp2+=adt;
            }
            cout<<temp1*temp2/des<<endl;
        }
    }
    return 0;
}
